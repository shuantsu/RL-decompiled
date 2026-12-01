/* sub_141716be0 @ 0x141716be0
 * 150 bytes, 12 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141716c0b (indirect)
 *   0x141716c12 malloc (import)
 *   0x141716c39 memset (import)
 *   0x141716c70 sub_141711240
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206c188 "Out of Memory"
 * interface:
 *   signature: i64@rax sub_141716be0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141716be0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[732];
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716be0_0) == 1088, "");

// 0x141716be0 sub_141716be0 (150 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141716be0(struct s_141716be0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    if (a1 != NULL && a2 != 0) {
        v1 = a1->f0x438_64;
        if (v1 == 0) {
            v2 = (void *)malloc(a2) /* likely */;
        } else {
            v2 = (void *)((fn_t)v1)() /* likely */;
        }
        if (v2 == NULL) {
            if ((a1->f0x158_32 & 0x100000) == 0) {
                sub_141711240(a1, "Out of Memory") /* likely */;
                __trap("bp");
            }
            if (v2 == NULL) {
                return v2;
            }
        }
        memset(v2, 0, a2) /* likely */;
        return v2;
    }
    return NULL;
}

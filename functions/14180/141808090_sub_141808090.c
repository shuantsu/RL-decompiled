/* sub_141808090 @ 0x141808090
 * 110 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418080ad (indirect)
 *   0x1418080c3 sub_1417eac40
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_141808090(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141807490_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141808090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808090_0) == 32, "");

// 0x141808090 sub_141808090 (110 bytes)
// likely: that there is no result (heuristic)
void sub_141808090(struct s_141808090_0 *a1)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1425578d0;
    v2 = VCALL(v1, 2)(v1, a1->f0x14_32, 0) /* likely */;
    shadow_0 = v2;
    sub_1417eac40(a1, &shadow_0, 0);
    v3 = (void *)a1->f0x18_64;
    v4 = (void *)((a1->f0x10_32 << 7) - 128 + v2);
    if ((uint64_t)v4 >= v2) {
        for (;;) {
            *(ptr_u *)v4 = v3;
            v5 = v4 - 128;
            if ((uint64_t)v5 >= v2) {
                v3 = v4;
                v4 = v5;
            } else {
                v3 = v4;
                break;
            }
        }
    }
    a1->f0x18_64 = (uint64_t)v3;
    return;
}

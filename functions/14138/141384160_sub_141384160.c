/* sub_141384160 @ 0x141384160
 * 143 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413841bd (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141384160(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141384160_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141384160_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141384160_32) == 16, "");

struct s_141384160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141384160_33) == 12, "");

// 0x141384160 sub_141384160 (143 bytes)
// likely: the result (heuristic)
void *sub_141384160(void *a1, void *a2)
{
    struct s_141384160_32 *v1;
    struct s_141384160_33 *v2;
    uint32_t v3, v5;
    void *v4;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    v2 = (struct s_141384160_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        v3 = v1->f0x0_32;
        v1->f0x0_32 = v3 - 1;
        if (v3 == 1) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v1) /* likely */;
        }
        *(uint64_u *)a1 = 0;
    } else {
        v5 = v2->f0x8_32;
        if (v5 != 0) {
            *(ptr_u *)a2 = v2;
            v2->f0x8_32 = v5 + 1;
            return a2;
        }
    }
    *(uint64_u *)a2 = 0;
    return a2;
}

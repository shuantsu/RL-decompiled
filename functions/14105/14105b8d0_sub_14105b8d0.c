/* sub_14105b8d0 @ 0x14105b8d0
 * 195 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105b930 (indirect)
 *   0x14105b94b sub_14105b5d0
 *   0x14105b958 sub_14105ab70
 *   0x14105b962 void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   sub_14105b9a0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14105b8d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105b8d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14105b8d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b8d0_1) == 16, "");

struct s_14105b8d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b8d0_0) == 8, "");

struct s_14105b8d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14105ab70_0 * */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b8d0_32) == 40, "");

struct s_14105ab70_0; /* likely: accessed elsewhere (types.h) */

// 0x14105b8d0 sub_14105b8d0 (195 bytes)
// likely: that there is no result (heuristic)
void sub_14105b8d0(struct s_14105b8d0_0 *a1, struct s_14105b8d0_1 *a2, uint32_t a3)
{
    struct s_14105b8d0_32 *v1;
    uint64_t v2;
    int32_t v3;

    v1 = (struct s_14105b8d0_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        sub_14105b9a0(a1, a3); return;
    }
    do {
        v2 = v1->f0x20_64;
        if (v2 == 0) {
            a2->f0x0_64 = 0;
            v2 = 0;
        }
        a2->f0x8_64 = v2;
        v1->f0x20_64 = 0;
        v3 = v1->f0x18_32;
        if (v3 <= -1 && !(((uint32_t)v3 >> 30) & 1)) {
            VCALL(a1, 1)(a1, a2, v1) /* likely */;
        }
        sub_14105b5d0(a1, v1->f0x0_64, (void *)v1 + 8, v1->f0x14_32, 0, 1) /* likely */;
        if (v1 != NULL) {
            sub_14105ab70(v1->f0x0_64);
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v1 = (struct s_14105b8d0_32 *)a2->f0x8_64;
    } while (v1 != NULL);
    sub_14105b9a0(a1, a3); return;
}

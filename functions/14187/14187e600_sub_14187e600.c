/* sub_14187e600 @ 0x14187e600
 * 125 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187e647 (indirect)
 *   0x14187e667 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_14187e600(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187e600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e600_0) == 52, "");

// 0x14187e600 sub_14187e600 (125 bytes)
// likely: that there is no result (heuristic)
void sub_14187e600(struct s_14187e600_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    void *v5, *v6;

    v1 = a1->f0x30_32;
    if ((uint32_t)a2 <= v1) {
        if (a3 == 0) {
            return;
        }
        if ((uint32_t)a2 >= v1 >> 2) {
            return;
        }
    }
    v2 = a2 << 1;
    v3 = v2 < 100 ? 100 : v2;
    if (v3 != v1) {
        v4 = a1->f0x28_64;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_1425578d0;
            VCALL(v5, 5)(v5, v4) /* likely */;
            a1->f0x28_64 = 0;
        }
        v6 = *(ptr_u *)&g_1425578d0;
        a1->f0x28_64 = VCALL(v6, 2)(v6, (uint64_t)v3 * 24, 0) /* likely */;
        a1->f0x30_32 = v3;
    }
    return;
}

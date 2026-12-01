/* sub_140a65170 @ 0x140a65170
 * 187 bytes, 6 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a651c7 sub_140a7e4c0
 *   0x140a651eb (indirect)
 *   0x140a65211 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a65170(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a65170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a65170_0) == 56, "");

struct s_140a7e4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140a65170 sub_140a65170 (187 bytes)
// likely: that there is no result (heuristic)
void sub_140a65170(struct s_140a65170_0 *a1, uint32_t a2, uint64_t a3, struct s_140a7e4c0_0 *a4)
{
    uint64_t v1, v2, v3, v4, v6, v7;
    void *v5, *v8;

    if (a3 != 0) {
        v1 = a1->f0x10_64;
        v2 = (uint64_t)a1 + 8;
        v3 = (int64_t)(int32_t)(a2 % a1->f0x30_32) << 3;
        sub_140a7e4c0(a4, ((v1 == 0 ? v2 : 0) | v1) + v3);
        v4 = a1->f0x10_64;
        v5 = *(ptr_u *)&g_1424f43b0;
        v6 = ((v4 == 0 ? v2 : 0) | v4) + v3;
        v7 = *(uint64_u *)v6;
        VCALL(v5, 192)(v5, a3) /* likely */;
        *(uint64_u *)v6 = a3;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_1424f43b0;
            VCALL(v8, 218)(v8, v7) /* likely */;
        }
        a1->f0x34_32 = a1->f0x34_32 + 1;
    }
    return;
}

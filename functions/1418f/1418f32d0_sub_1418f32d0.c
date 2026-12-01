/* sub_1418f32d0 @ 0x1418f32d0
 * 172 bytes, 14 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f331f sub_14177bfe0
 *   0x1418f335b sub_1418f32d0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418f32d0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f32d0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f32d0_3) == 16, "");

struct s_1418f32d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1418f32d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f32d0_32) == 40, "");

// 0x1418f32d0 sub_1418f32d0 (172 bytes)
// likely: that there is no result (heuristic)
void sub_1418f32d0(uint64_t a1, uint32_t a2, void *a3, struct s_1418f32d0_3 *a4)
{
    uint64_t v1, v4;
    void *v2;
    struct s_1418f32d0_32 *v3;
    uint32_t v5;

    if ((uint32_t)a1 >= a2) {
        return;
    }
    v1 = (uint32_t)a1;
    v2 = a3 + (v1 << 4);
    if (*(uint32_u *)v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)(v2 + 8);
    if (v3 != NULL) {
        do {
            if (a4->f0x4_32 == a4->f0x0_32) {
                sub_14177bfe0(a4, 1);
            }
            *(ptr_u *)(a4->f0x8_64 + ((uint64_t)a4->f0x4_32 << 3)) = v3;
            a4->f0x4_32 = a4->f0x4_32 + 1;
            v3 = (struct s_1418f32d0_32 *)v3->f0x20_64;
        } while (v3 != NULL);
        a1 = v1;
    }
    v4 = 1;
    do {
        sub_1418f32d0((uint32_t)((uint32_t)(a1 << 2) + v4), a2, a3, a4) /* likely */;
        v5 = (uint32_t)v4 + 1;
        v4 = v5;
    } while (v5 < 5);
    return;
}

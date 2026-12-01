/* sub_140626ec0 @ 0x140626ec0
 * 142 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140626f0d sub_140534d20
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140626ec0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140626ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* struct s_140626ec0_32 * */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626ec0_0) == 188, "");

struct s_140626ec0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626ec0_32) == 12, "");

// 0x140626ec0 sub_140626ec0 (142 bytes)
// likely: that there is no result (heuristic)
void sub_140626ec0(struct s_140626ec0_0 *a1, uint64_t a2, float a3)
{
    int32_t v1;
    struct s_140626ec0_32 *v2;
    int64_t v3;
    uint64_t v4;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0xb8_32;
    if (v1 >= 1) {
        v2 = (struct s_140626ec0_32 *)a1->f0xb0_64;
        v3 = 0;
        do {
            if (v2->f0x0_64 == a2) {
                v2->f0x8_32 = as_u32(a3);
                return;
            }
            v3 = v3 + 1;
            v2 = (void *)v2 + 24;
        } while (v3 < v1);
    }
    v4 = (int64_t)(int32_t)sub_140534d20((void *)a1 + 176, 1) * 24;
    *(uint64_u *)(a1->f0xb0_64 + v4) = a2;
    *(float_u *)(a1->f0xb0_64 + v4 + 8) = a3;
    return;
}

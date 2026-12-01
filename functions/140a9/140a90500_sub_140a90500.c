/* sub_140a90500 @ 0x140a90500
 * 186 bytes, 14 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a905ac sub_140a90690
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c208c g_1422c208c read 4
 *   0x1422c2090 g_1422c2090 read 4
 *   0x1422c3efc g_1422c3efc read 4
 *   0x1422c3f08 g_1422c3f08 read 4
 *   0x142505eb0 g_142505eb0 arg
 * interface:
 *   signature: i64@rax sub_140a90500(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r10, r11, xmm0, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a90500_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a90500_32 * */
    uint8_t _pad_0x8[1272];
    uint32_t f0x500_32;
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a90500_0) == 1288, "");

struct s_140a90500_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a90500_1) == 8, "");

struct s_140a90500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a90500_32) == 337, "");

// 0x140a90500 sub_140a90500 (186 bytes)
// likely: the result (heuristic)
struct s_140a90500_1 *sub_140a90500(struct s_140a90500_0 *a1, struct s_140a90500_1 *a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;
    int32_t v3, v4, v7;
    uint32_t v5, v6;
    float v8;

    v1 = a1->f0x504_32;
    if ((v1 & 4) == 0) {
        if (a3 == 0) {
            if (a1->f0x500_32 != a3 || (v1 & 0x20) == 0 || *(uint8_t *)(a1->f0x0_64 + 336) != 3) {
                v2 = 0;
            } else {
                v2 = 1;
            }
            sub_140a90690(176, a2, v2);
            return a2;
        }
    }
    v3 = *(uint32_u *)&g_1422c3efc;
    if (v3 > 0) {
        v4 = *(uint32_u *)&g_1422c2090;
        v5 = v3 < v4 ? v3 : v4;
    } else {
        v5 = 1;
    }
    if (v3 < 1) {
        v6 = 1;
    } else {
        v7 = *(uint32_u *)&g_1422c208c;
        v6 = v3 < v7 ? v3 : v7;
    }
    v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)v6)) * *(float_u *)&g_1422c3f08;
    a2->f0x4_32 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v5)) * *(float_u *)&g_1422c3f08);
    a2->f0x0_32 = f32_to_i32_trunc(v8);
    return a2;
}

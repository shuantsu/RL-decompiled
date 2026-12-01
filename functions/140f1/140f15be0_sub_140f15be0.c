/* sub_140f15be0 @ 0x140f15be0
 * 348 bytes, 5 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f15c2c sub_1405b0210
 *   0x140f15c41 sub_1405b0510
 *   0x140f15cf3 sub_14073dc20
 *   0x140f15cfb sub_140e09820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140f15be0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f15be0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[124];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[468];
    uint64_t f0x270_64; /* struct s_140f15be0_33 * */
    uint64_t f0x278_64; /* struct s_140f15be0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15be0_0) == 640, "");

struct s_140f15be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15be0_32) == 160, "");

struct s_140f15be0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14073dc20_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15be0_33) == 88, "");

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140e09820_0; /* likely: accessed elsewhere (types.h) */

struct s_140f15be0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15be0_34) == 260, "");

// 0x140f15be0 sub_140f15be0 (348 bytes)
// likely: that there is no result (heuristic)
void sub_140f15be0(struct s_140f15be0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v7;
    struct s_140f15be0_33 *v5;
    struct s_140f15be0_34 *v6;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_38[8];
    uint32_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (!((a1->f0x10_32 >> 10) & 1)) {
        if (a1->f0x278_64 == 0) {
            if (a1->f0x270_64 != 0) {
                sub_1405b0210(a1, local_38);
                v1 = local_30;
                v2 = sub_1405b0510(a1);
                v3 = *(uint64_u *)&g_1424ffc98 + 152;
                local_28 = v3;
                v4 = *(uint64_u *)v3;
                local_20 = v4;
                *(uint64_u *)v3 = v2;
                v5 = (struct s_140f15be0_33 *)a1->f0x270_64;
                local_48 = as_u32(a1->f0x90_f32 + 0.0f);
                local_44 = as_u32(a1->f0x94_f32 + 0.0f);
                local_40 = as_u32(as_f32(v1 ^ 0x80000000) + a1->f0x98_f32);
                shadow_0 = 0;
                v6 = (struct s_140f15be0_34 *)sub_140e09820(sub_14073dc20(*(uint64_u *)&g_1424ffc98, v5->f0x50_64, 0, &local_48, (void *)a1 + 156, v5, 1, 0, a1, 0, 0, 0));
                a1->f0x278_64 = (uint64_t)v6;
                v6->f0x100_32 = v6->f0x100_32 | 0x1000000;
                v7 = a1->f0x278_64 + 248;
                *(uint32_u *)v7 = *(uint32_u *)v7 | 8;
                *(uint64_u *)v3 = v4;
            }
        }
    }
    return;
}

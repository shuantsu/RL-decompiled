/* sub_14078eda0 @ 0x14078eda0
 * 257 bytes, 5 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078ee1f sub_1407889e0
 *   0x14078ee4a sub_140788670
 *   0x14078ee84 sub_1407e4370
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14078eda0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14078eda0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078eda0_2) == 12, "");

struct s_14078eda0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078eda0_1) == 12, "");

struct s_14078eda0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407d48c0_0 * */
    uint64_t f0x3a0_64; /* struct s_1407e4370_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078eda0_32) == 936, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e4370_0; /* likely: accessed elsewhere (types.h) */

// 0x14078eda0 sub_14078eda0 (257 bytes)
// likely: the result (heuristic)
int32_t sub_14078eda0(uint64_t a1, struct s_14078eda0_1 *a2, struct s_14078eda0_2 *a3)
{
    uint32_t v1, v3, v4;
    uint64_t v2;
    struct s_14078eda0_32 *v5;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a3->f0x8_32;
    local_78 = 0;
    local_48 = 0;
    local_98 = a3->f0x0_64;
    v2 = a2->f0x0_64;
    local_90 = v1;
    v3 = a2->f0x8_32;
    local_88 = v2;
    local_a8 = v2;
    local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    local_4c = 0xffffffff;
    local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0xffffffff;
    local_14 = 0;
    local_80 = v3;
    local_a0 = v3;
    if (sub_1407889e0(0) == 0) {
        v4 = 0;
    } else {
        shadow_1 = 0;
        shadow_2 = 0;
        if ((uint32_t)sub_140788670(&local_a8, -1.0f, &shadow_1, &shadow_2, 0) == 0) {
            v4 = 0;
        } else {
            v5 = (struct s_14078eda0_32 *)shadow_1;
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v4 = (uint32_t)sub_1407e4370(v5->f0x3a0_64, v5->f0x398_64, &local_78, &local_88, &local_98, 0, 0) != 0;
            }
        }
    }
    return v4;
}

/* sub_14155d100 @ 0x14155d100
 * 288 bytes, 16 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155d13b sub_141625540
 *   0x14155d181 sub_141626760
 *   0x14155d19a sub_141621d70
 *   0x14155d1aa class_142028128::class_142028128
 *   0x14155d1bd sub_14164b510
 *   0x14155d1da sub_141563ad0
 *   0x14155d202 sub_141573300
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14155d100(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625540_0; /* likely: accessed elsewhere (types.h) */

struct s_14164b510_0; /* likely: accessed elsewhere (types.h) */

struct s_14155d100_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64; /* struct s_14154b240_1 * */
            uint8_t _pad_0x30[16];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d100_0) == 72, "");

struct s_14154b240_1; /* likely: accessed elsewhere (types.h) */

struct class_142028128; /* likely: a class, its layout is in types.h */

// 0x14155d100 sub_14155d100 (288 bytes)
// likely: that there is no result (heuristic)
void sub_14155d100(struct s_14155d100_0 *a1, struct s_14164b510_0 *a2, uint32_t a3, struct s_141625540_0 *a4)
{
    uint32_t v1, v3, v4;
    int32_t v2, v8, v9, v10;
    struct s_14154b240_1 *v5;
    struct class_142028128 *v6;
    struct class_142028128 *v7;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    local_28 = 0;
    if (a3 == 0) {
        v1 = 0;
    } else {
        if (*(uint8_t *)sub_141625540(a4, shadow_2, &local_28) == 0) {
            return;
        }
        v2 = local_28;
        if (v2 > -1) {
            v1 = v2;
        } else {
            v1 = v2 + a1->f0x40_32;
        }
    }
    v3 = a1->f0x40_32;
    v4 = (v1 >> 31) & 1 ? 0 : v1;
    local_24 = v3;
    local_28 = v4;
    if (a3 < 2) {
        local_24 = v3 - v4;
    } else if (*(uint8_t *)sub_141626760((void *)a4 + 32, shadow_2, &local_24) == 0) {
        return;
    }
    v5 = (struct s_14154b240_1 *)a1->f0x28_64;
    v6 = (struct class_142028128 *)sub_141621d70(v5);
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct class_142028128 *)class_142028128__ctor(v6, v5);
    }
    sub_14164b510(a2, v7);
    sub_141563ad0((void *)a1 + 64, (int64_t)(int32_t)local_28, local_24, v7 == NULL ? 0 : (uint64_t)v7 + 64);
    if (a3 < 3) {
        return;
    }
    v8 = local_28;
    v9 = a1->f0x40_64;
    v10 = v9 < v8 ? v9 : v8;
    local_28 = v10;
    sub_141573300((void *)a1 + 64, (int64_t)v10, a3 - 2, (void *)a4 + 64);
    return;
}

/* sub_141211cd0 @ 0x141211cd0
 * 405 bytes, 29 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141211ce7 __chkstk
 *   0x141211d5d sub_1402790a0
 *   0x141211d6a sub_1405eced0
 *   0x141211d75 sub_1411ffb00
 *   0x141211dc0 sub_1403cd130
 *   0x141211dcb sub_14120e510
 *   0x141211dd8 sub_1403cd120
 *   0x141211de5 sub_1403cd120
 *   0x141211df0 sub_14120e510
 *   0x141211e1a sub_1412112f0
 *   0x141211e3c sub_141211490
 * structure: 19 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141211cd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141210b30_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141211cd0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[124];
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[16];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[3];
            uint32_t f0x94_32;
            uint8_t _pad_0x98[8];
            uint64_t f0xa0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint32_t f0x90_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211cd0_3) == 168, "");

struct s_141211cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141211cd0_32 * */
    uint8_t _pad_0x28[168];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211cd0_0) == 209, "");

struct s_141211cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211cd0_32) == 24, "");

struct s_1411ffb00_1; /* likely: accessed elsewhere (types.h) */

struct s_1405eced0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ffb00_0; /* likely: accessed elsewhere (types.h) */

struct s_14120e510_0; /* likely: accessed elsewhere (types.h) */

struct s_141211490_0; /* likely: accessed elsewhere (types.h) */

// 0x141211cd0 sub_141211cd0 (405 bytes)
// likely: the result (heuristic)
int32_t sub_141211cd0(struct s_141211cd0_0 *a1, void *a2, void *a3, struct s_141211cd0_3 *a4, uint64_t a5)
{
    uint32_t v1, v4, v5, v7, v10, v11, v12, v13;
    uint8_t v2;
    struct s_1411ffb00_1 *v3;
    struct s_141211cd0_32 *v6;
    void *v8;
    uint64_t v9;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = *(uint32_u *)a3;
    shadow_2 = 0;
    v2 = a4->f0x90_32;
    if ((v2 & 2) != 0) {
        return 0;
    }
    if ((*(uint32_u *)(a1->f0x20_64 + 20) & 0x1000) != 0) {
        if ((v2 & 0x40) == 0) {
            if (a4->f0xa0_64 != 0) {
                return 0;
            }
        } else if ((a4->f0x94_32 & ~v1) == 0) {
            return 0;
        }
    } else if ((v2 & 0x60) != 0) {
        return 0;
    }
    v3 = (struct s_1411ffb00_1 *)sub_1402790a0(a4);
    if ((uint32_t)sub_1411ffb00(sub_1405eced0(a5), v3) == 0) {
        shadow_2 = 32;
        v4 = 32;
    } else {
        if ((a4->f0x90_8 & 0x20) == 0) {
            return 0;
        }
        v4 = 0;
    }
    if ((a4->f0x7c_32 & 0x200) == 0) {
        v5 = v4 | 0x100;
        shadow_2 = v5;
        v4 = v5;
    }
    v6 = (struct s_141211cd0_32 *)a1->f0x20_64;
    v7 = v6->f0x14_32;
    if (((uint8_t)v7 & 2) == 0) {
        if ((v7 >> 21) & 1) {
            shadow_2 = v4 | 0x40;
            goto L_b24;
        }
        v8 = NULL;
    } else {
        v8 = (void *)v6 + 8;
    }
    if ((int32_t)sub_14120e510(sub_1403cd130(a4), v8) <= -1) {
        if (sub_1403cd120(a4) == 0) {
            shadow_2 = v4 | 0x40;
        } else {
            v9 = sub_14120e510(sub_1403cd120(a4), v8);
            if ((uint32_t)v9 != 0) {
                if ((v9 >> 31) & 1) {
                    if ((a1->f0xd0_8 & 2) != 0) {
                        shadow_2 = v4 | 0x40;
                    }
                } else {
                    shadow_2 = v4 | 0x40;
                }
            }
        }
    }
L_b24:
    sub_1412112f0(a1, a4, a2, &shadow_2);
    v10 = shadow_2;
    if (((uint8_t)v10 & 4) == 0) {
        return 0;
    }
    if ((uint32_t)sub_141211490(a5, a4, (uint8_t)v10, &shadow_2) == 0) {
        v11 = v1;
        v12 = v10;
    } else {
        v13 = shadow_2;
        if ((v13 & ~v1) == 0) {
            return 0;
        }
        v11 = v1 | v13;
        v12 = v10 | 0x80;
    }
    *(uint32_u *)a3 = v11;
    return v12;
}

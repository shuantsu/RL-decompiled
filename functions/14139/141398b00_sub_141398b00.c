/* sub_141398b00 @ 0x141398b00
 * 565 bytes, 25 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141398b4c sub_1413b3f00
 *   0x141398b8c sub_14135f680
 *   0x141398b98 sub_1413b5520
 *   0x141398bb0 sub_14139d100
 *   0x141398bd2 sub_1413b5430
 *   0x141398c19 sub_1413b5430
 *   0x141398c6f sub_1413b5430
 *   0x141398c9e (indirect)
 *   0x141398cb0 sub_14135f700
 *   0x141398cca sub_14139d100
 *   0x141398cf1 sub_1413c1470
 *   0x141398d29 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200da50 "Image file handler registry is not installed - can't load jp..."
 *   0x14200daa0 "Jpeg System is not installed - can't load jpeg image data"
 * interface:
 *   signature: void sub_141398b00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141398b00_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141398b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141398b00_33 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_141398b00_34 * */
    uint8_t _pad_0x40[800];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[176];
    uint64_t f0x418_64; /* struct s_141398b00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398b00_0) == 1056, "");

struct s_141398b00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398b00_1) == 12, "");

struct s_141398b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398b00_32) == 104, "");

struct s_141398b00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398b00_33) == 64, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141398b00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398b00_34) == 64, "");

// 0x141398b00 sub_141398b00 (565 bytes)
// likely: that there is no result (heuristic)
void sub_141398b00(struct s_141398b00_0 *a1, struct s_141398b00_1 *a2)
{
    struct s_141398b00_32 *v1, *v10, *v13;
    int32_t v2, v14, v16;
    uint32_t v3;
    void *v4, *v8, *v9;
    uint8_t v5, v6;
    struct s_14135f680_0 *v7;
    uint64_t v11, v15;
    struct s_141398b00_34 *v12;
    uint64_t local_88;
    uint8_t local_80;
    uint32_t local_78;
    uint8_t local_70[16];
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_50;
    uint8_t local_48[16];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141398b00_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v3 = v1->f0x4c_32;
    v4 = (void *)v1->f0x60_64;
    v5 = *(uint8_t *)(v4 + (v3 + 1));
    v6 = *(uint8_t *)(v4 + v3);
    v1->f0x4c_32 = v3 + 2;
    v7 = *(ptr_u *)(a1->f0x18_64 + 56);
    if (v7 == NULL) {
        sub_14139d100((void *)a1 + 32, "Image file handler registry is not installed - can't load jpeg image data", v4, v3) /* likely */;
        v8 = NULL;
    } else {
        sub_14135f680(v7);
        v9 = (void *)sub_1413b5520((void *)v7 + 24, 2);
        if (v9 != NULL) {
            v10 = (struct s_141398b00_32 *)a1->f0x418_64;
            if (v10 == NULL) {
                v10 = (void *)a1 + 80;
            }
            sub_1413b5430(v10);
            v11 = a1->f0x360_64;
            v12 = (struct s_141398b00_34 *)a1->f0x38_64;
            if (v11 == 0) {
                local_50 = 0;
                local_38 = 0;
                local_30 = 0;
                v13 = (struct s_141398b00_32 *)a1->f0x418_64;
                *(uint128_u *)local_48 = 0;
                *(uint64_u *)local_48 = v12->f0x38_64;
                if (v13 == NULL) {
                    v13 = (void *)a1 + 80;
                }
                sub_1413b5430(v13);
                v13->f0x58_8 = 1;
                v14 = a2->f0x8_32 - 2;
                local_80 = 0;
                local_88 = v14;
                v15 = (uint64_t)&local_50;
                v11 = 0;
            } else {
                local_78 = 0;
                local_60 = 0;
                local_58 = 0;
                v13 = (struct s_141398b00_32 *)a1->f0x418_64;
                *(uint128_u *)local_70 = 0;
                *(uint64_u *)local_70 = v12->f0x38_64;
                if (v13 == NULL) {
                    v13 = (void *)a1 + 80;
                }
                sub_1413b5430(v13);
                v13->f0x58_8 = 1;
                v16 = a2->f0x8_32 - 2;
                local_80 = 0;
                local_88 = v16;
                v15 = (uint64_t)&local_78;
            }
            v8 = (void *)VCALL(v9, 7)(v9, v13->f0x20_64, v15, v11) /* likely */;
        } else {
            sub_14139d100((void *)a1 + 32, "Jpeg System is not installed - can't load jpeg image data") /* likely */;
            v8 = NULL;
        }
        sub_14135f700(v7);
    }
    shadow_0 = ((uint32_t)v5 << 8) | v6;
    sub_1413c1470(a1, &shadow_0, v8);
    if (v8 != NULL) {
        VCALL(v8, 2)(v8) /* likely */;
    }
    return;
}

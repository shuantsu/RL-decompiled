/* sub_141398d40 @ 0x141398d40
 * 476 bytes, 18 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141398d8c sub_1413b3f00
 *   0x141398de5 sub_14137f310
 *   0x141398e05 sub_14135f680
 *   0x141398e11 sub_1413b5520
 *   0x141398e29 sub_14139d100
 *   0x141398e31 sub_14135f700
 *   0x141398e76 sub_1413b5430
 *   0x141398ea5 (indirect)
 *   0x141398eaf sub_14135f700
 *   0x141398ec6 sub_14139d100
 *   0x141398ee1 sub_1413c1470
 *   0x141398f10 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200da50 "Image file handler registry is not installed - can't load jp..."
 *   0x14200daa0 "Jpeg System is not installed - can't load jpeg image data"
 * interface:
 *   signature: void sub_141398d40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141398b00_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141398d40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141398d40_33 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_141398d40_34 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_141398d40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398d40_0) == 1056, "");

struct s_141398d40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398d40_1) == 12, "");

struct s_141398d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398d40_32) == 104, "");

struct s_141398d40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398d40_33) == 64, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141398d40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398d40_34) == 64, "");

// 0x141398d40 sub_141398d40 (476 bytes)
// likely: that there is no result (heuristic)
void sub_141398d40(struct s_141398d40_0 *a1, struct s_141398d40_1 *a2)
{
    struct s_141398d40_32 *v1, *v6, *v12;
    int32_t v2;
    uint32_t v3;
    void *v4, *v9, *v10;
    uint16_t v5;
    uint64_t v7, v13;
    struct s_14135f680_0 *v8;
    struct s_141398d40_34 *v11;
    uint32_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint32_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141398d40_32 *)a1->f0x418_64;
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
    v5 = ((uint16_t)*(uint8_t *)(v4 + (v3 + 1)) << 8) | *(uint8_t *)(v4 + v3);
    v1->f0x4c_32 = v3 + 2;
    v6 = (struct s_141398d40_32 *)a1->f0x418_64;
    if (v6 == NULL) {
        v6 = (void *)a1 + 80;
    }
    v7 = v6->f0x54_32 - v6->f0x50_32 + v6->f0x4c_32;
    sub_14137f310();
    v8 = *(ptr_u *)(a1->f0x18_64 + 56);
    if (v8 == NULL) {
        sub_14139d100((void *)a1 + 32, "Image file handler registry is not installed - can't load jpeg image data", v5, v7) /* likely */;
        v9 = NULL;
    } else {
        sub_14135f680(v8);
        v10 = (void *)sub_1413b5520((void *)v8 + 24, 2);
        if (v10 != NULL) {
            v11 = (struct s_141398d40_34 *)a1->f0x38_64;
            local_58 = 0;
            local_40 = 0;
            local_38 = 0;
            v12 = (struct s_141398d40_32 *)a1->f0x418_64;
            *(uint128_u *)local_50 = 0;
            *(uint64_u *)local_50 = v11->f0x38_64;
            if (v12 == NULL) {
                v12 = (void *)a1 + 80;
            }
            sub_1413b5430(v12);
            v13 = v12->f0x20_64;
            v12->f0x58_8 = 1;
            v9 = (void *)VCALL(v10, 7)(v10, v13, &local_58, 0, (int64_t)(int32_t)(a2->f0x8_32 - 2), 1) /* likely */;
            sub_14135f700(v8);
        } else {
            sub_14139d100((void *)a1 + 32, "Jpeg System is not installed - can't load jpeg image data") /* likely */;
            sub_14135f700(v8);
            v9 = NULL;
        }
    }
    shadow_0 = v5;
    sub_1413c1470(a1, &shadow_0, v9);
    if (v9 != NULL) {
        VCALL(v9, 2)(v9) /* likely */;
    }
    return;
}

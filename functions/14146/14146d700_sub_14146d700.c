/* sub_14146d700 @ 0x14146d700
 * 619 bytes, 32 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146d74f sub_1405b0510
 *   0x14146d774 sub_141452de0
 *   0x14146d781 sub_1413f10b0
 *   0x14146d78e sub_141373e20
 *   0x14146d7c7 (indirect)
 *   0x14146d7ee (indirect)
 *   0x14146d815 (indirect)
 *   0x14146d833 sub_14135f680
 *   0x14146d863 sub_14135f680
 *   0x14146d895 class_142011e78::class_142011e78
 *   0x14146d8ad sub_14135f680
 *   0x14146d8de sub_14137b5a0
 *   0x14146d8f1 sub_14137b5a0
 *   0x14146d901 sub_1413eae90
 *   0x14146d909 sub_14135f700
 *   0x14146d952 (indirect)
 *   0x14146d95d sub_14135f700
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142010140 "$IMECandidateListFont"
 * globals:
 *   0x142011e80 g_142011e80 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14146d700(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413f5ea0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14146d700_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14146d700_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146d700_1) == 40, "");

struct s_14146d700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[160];
    uint64_t f0xe0_64; /* struct s_14146d700_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146d700_0) == 232, "");

struct s_14146d700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141452de0_0 * */
    uint8_t _pad_0x18[192];
    uint64_t f0xd8_64; /* struct s_1405b0510_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146d700_32) == 224, "");

struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_141452de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f10b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct s_14146d700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146d700_33) == 65, "");

struct s_14146d700_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146d700_34) == 56, "");

struct s_14146d700_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1413e7da0_2 * */
    uint64_t f0x38_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146d700_35) == 64, "");

struct s_14146d700_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14146d700_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146d700_36) == 24, "");

struct s_14146d700_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146d700_37) == 72, "");

struct class_142011e80; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e7da0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413eae90_0; /* likely: accessed elsewhere (types.h) */

// 0x14146d700 sub_14146d700 (619 bytes)
// likely: that there is no result (heuristic)
void sub_14146d700(struct s_14146d700_0 *a1, struct s_14146d700_1 *a2)
{
    struct s_1405b0510_0 *v1;
    uint64_t v2;
    uint32_t v3, v9, v16;
    void *v4, *v8, *v14, *v15, *v17;
    struct class_142011e80 *v5;
    struct s_14146d700_34 *v6;
    struct s_14146d700_35 *v7;
    struct s_14135f680_0 *v10, *v11, *v12, *v13;
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    *(uint32_u *)shadow_0 = 0;
    v1 = *(ptr_u *)(a1->f0xe0_64 + 216);
    if (v1 == NULL) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = sub_1405b0510(v1);
    }
    sub_141452de0(*(uint64_u *)(a1->f0xe0_64 + 16), shadow_0, local_50, v2);
    sub_141373e20(&local_58, sub_1413f10b0(*(uint64_u *)shadow_0));
    v3 = *(uint8_t *)(*(uint64_u *)shadow_0 + 64);
    v4 = (void *)a1->f0x38_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v6 = (struct s_14146d700_34 *)VCALL(v4, 68)(v4) /* likely */;
        v7 = (struct s_14146d700_35 *)VCALL(v6, 1)(v6, (local_58 & 0xfffffffffffffffc) + 12, ((v3 >> 1) & 1) | ((v3 & 1) << 1), 1, 0) /* likely */;
        if (v7 == NULL) {
            v5 = NULL;
        } else {
            v8 = *(ptr_u *)(*(uint64_u *)(a2->f0x20_64 + 16) + 64);
            v5 = (struct class_142011e80 *)VCALL(v8, 10)(v8, 64, 0) /* likely */;
            if (v5 == NULL) {
                v9 = 0;
                v10 = (struct s_14135f680_0 *)shadow_3;
                v11 = (struct s_14135f680_0 *)shadow_2;
                v5 = NULL;
            } else {
                if (v7->f0x38_64 == 0) {
                    v12 = (struct s_14135f680_0 *)v6->f0x30_64;
                    if (v12 != NULL) {
                        sub_14135f680(v12);
                    }
                    v11 = (struct s_14135f680_0 *)shadow_2;
                    shadow_3 = (uint64_t)v12;
                    v9 = 2;
                    v10 = v12;
                } else {
                    v13 = (struct s_14135f680_0 *)v7->f0x38_64;
                    if (v13 != NULL) {
                        sub_14135f680(v13);
                    }
                    v12 = (struct s_14135f680_0 *)v7->f0x38_64;
                    v10 = (struct s_14135f680_0 *)shadow_3;
                    shadow_2 = (uint64_t)v12;
                    v9 = 1;
                    v11 = v12;
                }
                class_142011e78__ctor((struct class_142011e78 *)v5, 0, v7->f0x30_64, "$IMECandidateListFont", 0);
                v5->vt = (void *)&g_142011e80;
                if (v12 != NULL) {
                    sub_14135f680(v12);
                }
                v5->f0x38_64 = (uint64_t)v12;
            }
            if (((uint8_t)v9 & 2) != 0) {
                v9 = v9 & 0xfffffffd;
                if (v10 != NULL) {
                    sub_14137b5a0(v10);
                }
            }
            if (((uint8_t)v9 & 1) != 0 && v11 != NULL) {
                sub_14137b5a0(v11);
            }
            sub_1413eae90(shadow_1, v5);
            sub_14135f700(v7);
        }
    }
    v14 = (void *)(local_58 & 0xfffffffffffffffc);
    v15 = v14 + 8;
    v16 = *(uint32_u *)v15;
    *(uint32_u *)v15 = v16 - 1;
    if (v16 == 1) {
        v17 = *(ptr_u *)&g_14251f348;
        VCALL(v17, 12)(v17, v14) /* likely */;
    }
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    return;
}

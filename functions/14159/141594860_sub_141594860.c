/* sub_141594860 @ 0x141594860
 * 382 bytes, 22 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415948e5 (indirect)
 *   0x1415948fe sub_141374040
 *   0x14159491b sub_141387500
 *   0x141594943 (indirect)
 *   0x141594953 (indirect)
 *   0x14159499a sub_14137b5a0
 *   0x1415949aa sub_1413c5580
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141594860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141594860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141594860_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594860_0) == 48, "");

struct s_1413bb330_0; /* likely: accessed elsewhere (types.h) */

struct s_141594860_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14137b5a0_0 * */
    uint64_t f0x8_64; /* struct s_1413bb330_0 * */
    uint64_t f0x10_64; /* struct s_14137b5a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594860_1) == 24, "");

struct s_141594860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[15];
    uint64_t f0x80_64; /* struct s_141594860_33 * */
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64; /* struct s_141594860_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594860_32) == 152, "");

struct s_141594860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141594860_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594860_33) == 736, "");

struct s_141594860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141387500_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594860_34) == 24, "");

struct s_141387500_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141594860_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594860_35) == 28, "");

// 0x141594860 sub_141594860 (382 bytes)
// likely: the result (heuristic)
int8_t sub_141594860(struct s_141594860_0 *a1, struct s_141594860_1 *a2, struct s_1413bb330_0 *a3)
{
    struct s_141594860_32 *v1, *v3;
    struct s_141594860_33 *v2;
    uint8_t v4;
    void *v5, *v7, *v8, *v11, *v13;
    uint64_t v6, v14;
    uint32_t v9, v10, v16;
    struct s_14137b5a0_0 *v12;
    struct s_141594860_35 *v15;
    uint8_t local_28[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_141594860_32 *)a1->f0x28_64;
    v2 = (struct s_141594860_33 *)v1->f0x80_64;
    a2->f0x0_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x8_64 = (uint64_t)a3;
    v3 = (struct s_141594860_32 *)a1->f0x28_64;
    if (v3 == NULL) {
        if (a2->f0x10_64 != 0) {
            return 1;
        }
        return 0;
    }
    do {
        v4 = v3->f0x70_8 >> 4;
        if ((v4 & 1) == 0) {
            v1 = (struct s_141594860_32 *)(uint64_t)v4;
            break;
        }
        if (a2->f0x0_64 != 0) {
            v1 = (struct s_141594860_32 *)(uint64_t)v4;
            return 1;
        }
        if (a2->f0x10_64 != 0) {
            v1 = (struct s_141594860_32 *)(uint64_t)v4;
            break;
        }
        VCALL(v3, 5)(v3, &shadow_1, 1) /* likely */;
        v5 = (void *)shadow_1;
        *(uint128_u *)local_28 = 0;
        sub_141374040(&shadow_0, *(uint64_u *)v5);
        v6 = sub_141387500(*(uint64_u *)(v2->f0x2d8_64 + 16), a3, local_28, &shadow_0);
        v7 = (void *)(shadow_0 & 0xfffffffffffffffc);
        v8 = v7 + 8;
        v9 = *(uint32_u *)v8;
        v10 = v9 - 1;
        *(uint32_u *)v8 = v10;
        if (v9 != 1) {
            v1 = (struct s_141594860_32 *)(uint64_t)v10;
        } else {
            v11 = *(ptr_u *)&g_14251f348;
            VCALL(v11, 12)(v11, v7, /*out rax*/ &v1) /* likely */;
        }
        if ((uint8_t)v6 == 0) {
            v12 = *(ptr_u *)local_28;
            v3 = (struct s_141594860_32 *)v3->f0x90_64;
        } else {
            v13 = *(ptr_u *)local_28;
            v14 = VCALL(v13, 2)(v13) /* likely */;
            v12 = *(ptr_u *)local_28;
            if ((v14 >> 15) & 1) {
                v1 = *(ptr_u *)&local_28[8];
                a2->f0x0_64 = (uint64_t)v12;
                a2->f0x8_64 = v1->f0x48_64;
            } else {
                v1 = *(ptr_u *)&local_28[8];
                a2->f0x10_64 = (uint64_t)v12;
                a2->f0x8_64 = v1->f0x48_64;
            }
        }
        if (v12 != NULL) {
            sub_14137b5a0(v12, /*out rax*/ &v1);
        }
        v15 = (struct s_141594860_35 *)shadow_1;
        v16 = v15->f0x18_32;
        v15->f0x18_32 = v16 - 1;
        if (v16 == 1) {
            sub_1413c5580(v15, /*out rax*/ &v1);
        }
    } while (v3 != NULL);
    if (a2->f0x0_64 != 0) {
        return 1;
    }
    if (a2->f0x10_64 != 0) {
        return 1;
    }
    return 0;
}

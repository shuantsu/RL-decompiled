/* sub_1415f4a10 @ 0x1415f4a10
 * 299 bytes, 18 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f4a37 (indirect)
 *   0x1415f4a4f class_141a62750::vf24
 *   0x1415f4a6a (indirect)
 *   0x1415f4a75 class_142046d00::class_142046d00
 *   0x1415f4a83 sub_14146d6a0
 *   0x1415f4a8c class_141a62750::vf24
 *   0x1415f4a98 sub_14157ac90
 *   0x1415f4abc sub_14146db00
 *   0x1415f4ac7 class_141a62750::vf24
 *   0x1415f4ad5 class_141a62750::vf24
 *   0x1415f4b03 sub_141543270
 *   0x1415f4b0f sub_141468bf0
 *   0x1415f4b17 sub_141470460
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415f4a10(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f4a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415f4a10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4a10_0) == 104, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415f4a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[114];
    uint64_t f0xe0_64; /* struct s_1415f4a10_34 * */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4a10_32) == 256, "");

struct s_1415f4a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_74 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4a10_33) == 32, "");

struct class_142046d00; /* likely: a class, its layout is in types.h */

struct class_141a62750; /* likely: a class, its layout is in types.h */

struct s_1415f4a10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_1415f4a10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4a10_34) == 224, "");

struct s_1415f4a10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4a10_35) == 162, "");

struct s_1415f4a10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1415f4a10_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4a10_36) == 88, "");

struct s_1415f4a10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4a10_37) == 36, "");

// 0x1415f4a10 sub_1415f4a10 (299 bytes)
// likely: that there is no result (heuristic)
void sub_1415f4a10(struct s_1415f4a10_0 *a1, uint64_t a2, struct s_14157ac90_1 *a3)
{
    struct s_1415f4a10_32 *v1;
    void *v2, *v8;
    uint64_t v3, v5;
    struct s_1415f4a10_33 *v4;
    struct s_1415f4a10_37 *v6;
    uint32_t v7;
    struct class_142046d00 *v9;
    struct class_142046d00 *v10;
    struct s_1415f4a10_35 *v11;

    v1 = (struct s_1415f4a10_32 *)a1->f0x60_64;
    v2 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
    v3 = VCALL(v2, 1)(v2) /* likely */;
    if (v3 != 0) {
        v4 = (struct s_1415f4a10_33 *)(v3 - 56);
    } else {
        v4 = NULL;
    }
    if (a3 == NULL) {
        if (class_141a62750__vf24((struct class_141a62750 *)v4->f0x18_64) != 0) {
            v5 = class_141a62750__vf24((struct class_141a62750 *)v4->f0x18_64) + 80;
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                if (((uint8_t)(uint64_t)v6 & 1) == 0) {
                    v7 = v6->f0x20_32;
                    if ((v7 & 0x3fffff) != 0) {
                        v6->f0x20_32 = v7 - 1;
                        sub_141543270(v6);
                    }
                } else {
                    *(ptr_u *)v5 = (void *)v6 - 1;
                }
                *(uint64_u *)v5 = 0;
            }
        }
    } else {
        if (class_141a62750__vf24((struct class_141a62750 *)v1) == 0) {
            v8 = *(ptr_u *)&g_14251f348;
            v9 = (struct class_142046d00 *)VCALL(v8, 10)(v8, 88, 0) /* likely */;
            if (v9 == NULL) {
                v10 = NULL;
            } else {
                v10 = (struct class_142046d00 *)class_142046d00__ctor(v9);
            }
            sub_14146d6a0(v1, v10);
        }
        sub_14157ac90(class_141a62750__vf24((struct class_141a62750 *)v4->f0x18_64) + 80, a3);
        v11 = *(ptr_u *)(v1->f0xe0_64 + 216);
        if (v11 != NULL) {
            v11->f0xa0_16 = v11->f0xa0_16 | 1;
        }
        sub_14146db00(v4->f0x18_64);
    }
    sub_141468bf0(v1);
    sub_141470460(v1);
    v1->f0xfc_32 = v1->f0xfc_32 | 0x10000;
    return;
}

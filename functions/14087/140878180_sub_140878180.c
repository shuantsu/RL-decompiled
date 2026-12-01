/* sub_140878180 @ 0x140878180
 * 575 bytes, 32 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408781c0 sub_1406ce4c0
 *   0x1408781ef (indirect)
 *   0x140878229 sub_1403a6150
 *   0x140878244 sub_1408474d0
 *   0x140878250 sub_140849930
 *   0x140878265 sub_1403ada40
 *   0x140878298 sub_1403b9410
 *   0x1408782cf sub_140324c10
 *   0x1408782ef memcpy (import)
 *   0x140878307 (indirect)
 *   0x14087831c sub_14094d270
 *   0x14087835f sub_1402d7bd0
 *   0x140878387 sub_140324c10
 * structure: 20 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cae9a8 u"Prefabs"
 *   0x141cae9b8 u"Prefabs"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fed40 g_1424fed40 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140878180(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140878180_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[320];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
    uint8_t _pad_0x154[20];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140878180_0) == 376, "");

struct s_140878180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140878180_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140878180_32) == 88, "");

struct s_140878180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140878180_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140878180_33) == 136, "");

struct s_140878180_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140878180_34) == 8, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140878180_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[56];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140878180_35) == 196, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

// 0x140878180 sub_140878180 (575 bytes)
// likely: the result (heuristic)
void *sub_140878180(struct s_140878180_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v9, v11, v12, v20, v21;
    int32_t v2, v6, v13, v14, v16, v17, v18, v19;
    struct s_140878180_32 *v3;
    struct s_140878180_33 *v5;
    struct s_140878180_34 *v7;
    struct s_1403b9410_0 *v8;
    struct s_140878180_0 *v10;
    void *v15;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0x150_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x148_64);
            if (v3 == NULL) goto continue_b9;
            v4 = sub_1406ce4c0();
            if (v4 != 0) {
                v5 = (struct s_140878180_33 *)v3->f0x50_64;
                if (v5 == NULL) goto continue_b9;
                while ((uint64_t)v5 != v4) {
                    v5 = (struct s_140878180_33 *)v5->f0x80_64;
                    if (v5 == NULL) goto continue_b9;
                }
            }
            if ((uint32_t)VCALL(v3, 115)(v3) /* likely */ != 0) {
                return (void *)v3;
            }
        continue_b9:
            v6 = v2 + 1;
            v1 = v1 + 8;
            v2 = v6;
        } while (v2 < (int32_t)a1->f0x150_32);
    }
    if (a2 == 0) {
        return NULL;
    }
    v7 = (struct s_140878180_34 *)sub_1403a6150(shadow_0, u"Prefabs", 1);
    v8 = *(ptr_u *)&g_1424fed40;
    v9 = v7->f0x0_64;
    if (v8 == NULL) {
        *(uint64_u *)&g_1424fed40 = sub_1408474d0(u"Engine");
        sub_140849930();
        v8 = *(ptr_u *)&g_1424fed40;
    }
    if ((uint64_t)a1 != 0xffffffffffffffff) {
        v10 = a1;
    } else {
        v10 = (struct s_140878180_0 *)sub_1403ada40();
    }
    v3 = (struct s_140878180_32 *)sub_1403b9410(v8, v10, v9, 0x100000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v11 = *(uint64_u *)((void *)v3 + 120);
    if (v11 != (uint64_t)u"Prefabs") {
        *(uint32_u *)((void *)v3 + 132) = 8;
        *(uint32_u *)((void *)v3 + 128) = 8;
        v12 = sub_140324c10(v11, 16, 8) /* likely */;
        v13 = *(uint32_u *)((void *)v3 + 128);
        *(uint64_u *)((void *)v3 + 120) = v12;
        if (v13 != 0) {
            memcpy(v12, u"Prefabs", (int64_t)v13 << 1) /* likely */;
        }
    }
    *(uint32_u *)((void *)v3 + 192) = *(uint32_u *)((void *)v3 + 192) & 0xfffffffe;
    if ((uint32_t)VCALL(a1, 105)(a1, v3, 0) /* likely */ == 0) {
        return NULL;
    }
    if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) == 0) {
        return (void *)v3;
    }
    v14 = a1->f0x170_32;
    if (v14 >= 1) {
        v15 = (void *)a1->f0x168_64;
        v16 = 0;
        do {
            if (*(uint64_u *)v15 == (uint64_t)v3) {
                return (void *)v3;
            }
            v17 = v16 + 1;
            v15 = v15 + 8;
            v16 = v17;
        } while (v16 < v14);
    }
    v18 = a1->f0x174_32;
    v19 = v14 + 1;
    a1->f0x170_32 = v19;
    if (v19 > v18) {
        v20 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v18, 8);
        a1->f0x174_32 = v20;
        v21 = a1->f0x168_64;
        if (v21 != 0 || (int32_t)v20 >= 1) {
            a1->f0x168_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x168_64 + ((int64_t)v14 << 3)) = v3;
    return (void *)v3;
}

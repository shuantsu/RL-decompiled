/* sub_1409926c0 @ 0x1409926c0
 * 433 bytes, 18 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140992722 sub_1408db2a0
 *   0x14099272e sub_1408ddd90
 *   0x140992768 (indirect)
 *   0x14099278b sub_1408de020
 *   0x14099279c sub_14096b1b0
 *   0x1409927f5 sub_1408da9c0
 *   0x140992807 sub_14040a3c0
 *   0x14099282c sub_1409646d0
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ff820 g_1424ff820 read|write 8
 * interface:
 *   signature: i64@rax sub_1409926c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409926c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[160];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t _pad_0xb0[344];
    uint64_t f0x208_64; /* struct s_1409926c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409926c0_1) == 528, "");

struct s_1409926c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409926c0_0) == 25, "");

struct s_1409926c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409926c0_33 * */
    uint8_t _pad_0x58[480];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    uint8_t _pad_0x240[176];
    uint64_t f0x2f0_64; /* struct s_1409926c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409926c0_32) == 760, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409926c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409926c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409926c0_33) == 136, "");

struct s_1409926c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409926c0_34) == 112, "");

// 0x1409926c0 sub_1409926c0 (433 bytes)
// likely: the result (heuristic)
struct s_1409926c0_0 *sub_1409926c0(struct s_1409926c0_0 *a1, struct s_1409926c0_1 *a2, uint64_t a3)
{
    struct s_1409926c0_32 *v1;
    void *v2;
    struct s_1409926c0_33 *v3;
    uint64_t v4;
    int32_t v5;
    float v6;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_48[64];

    if (a2 != NULL) {
        v1 = (struct s_1409926c0_32 *)a2->f0x208_64;
        if (v1 == NULL) {
            VCALL(a2, 79)(a2, a1, 1) /* likely */;
            return a1;
        }
        v2 = *(ptr_u *)&g_1424ff820;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
            sub_1408ddd90();
            v2 = *(ptr_u *)&g_1424ff820;
            if (v2 == NULL) goto L_b9;
        }
        v3 = (struct s_1409926c0_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            VCALL(a2, 79)(a2, a1, 1) /* likely */;
            return a1;
        }
        while (v3 != v2) {
            v3 = (struct s_1409926c0_33 *)v3->f0x80_64;
            if (v3 == NULL) {
                VCALL(a2, 79)(a2, a1, 1) /* likely */;
                return a1;
            }
        }
    L_b9:
        if (v1->f0x2f0_64 == 0) {
            VCALL(a2, 79)(a2, a1, 1) /* likely */;
            return a1;
        }
        v4 = sub_1408de020(v1, a3);
        v5 = (uint32_t)sub_14096b1b0(v1->f0x2f0_64, a3);
        if ((uint32_t)v4 == -1 || v5 == -1) {
            a1->f0xc_64 = 0;
            a1->f0x14_32 = 0;
            a1->f0x0_64 = a1->f0xc_64;
            a1->f0x8_32 = 0;
            a1->f0x18_8 = 0;
        } else {
            v6 = v1->f0x23c_f32 * v1->f0x238_f32 * a2->f0xa8_f32 * a2->f0xac_f32;
            local_58 = as_u32(v6);
            local_54 = as_u32(v6);
            local_50 = as_u32(v6);
            sub_1408da9c0(v1, local_48, (uint32_t)v4);
            sub_14040a3c0(local_48, 1e-8f);
            sub_1409646d0(*(uint64_u *)(*(uint64_u *)(v1->f0x2f0_64 + 104) + ((int64_t)v5 << 3)) + 112, a1, local_48, &local_58);
        }
        return a1;
    }
    a1->f0xc_64 = 0;
    a1->f0x14_32 = 0;
    a1->f0x0_64 = a1->f0xc_64;
    a1->f0x8_32 = 0;
    a1->f0x18_8 = 0;
    return a1;
}

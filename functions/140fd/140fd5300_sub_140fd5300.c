/* sub_140fd5300 @ 0x140fd5300
 * 389 bytes, 20 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd537c void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fd538d class_141f1b4e8::class_141f1b4e8
 *   0x140fd53ac sub_140ffadc0
 *   0x140fd53d9 sub_140ffadc0
 *   0x140fd53e1 sub_141027ba0
 *   0x140fd5432 sub_140fd4cb0
 *   0x140fd543e sub_140fd77c0
 *   0x140fd546a sub_141027130
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425185b8 g_1425185b8 read 8
 *   0x1425185c0 g_1425185c0 read 4
 *   0x142518a68 g_142518a68 read|write 8
 *   0x142518a70 g_142518a70 read|write 8
 * interface:
 *   signature: i32@rax sub_140fd5300(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd5300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fd5300_32 * */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd5300_0) == 16, "");

struct s_140fd5300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[784];
    uint32_t f0x310_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd5300_32) == 788, "");

struct s_140fd5300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[208];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd5300_33) == 232, "");

struct class_141f1b4e8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_140fd5300_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct class_3420 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd5300_34) == 120, "");

// 0x140fd5300 sub_140fd5300 (389 bytes)
// likely: the result (heuristic)
int32_t sub_140fd5300(struct s_140fd5300_0 *a1)
{
    struct s_140fd5300_32 *v1;
    uint32_t v2, v9, v11;
    void *v3, *v4, *v6;
    struct s_140fd5300_33 *v5;
    struct class_141f1b4e8 *v7;
    struct class_141f1b4e8 *v8;
    uint64_t v10;

    v1 = (struct s_140fd5300_32 *)a1->f0x0_64;
    v2 = v1->f0x310_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1425185b8;
        v4 = v3 + ((uint64_t)*(uint32_u *)&g_1425185c0 << 3);
        while (v3 != v4) {
            v5 = *(ptr_u *)v3;
            v6 = (void *)v5->f0x8_64;
            if (*(uint32_u *)(v6 == NULL ? 784 : (uint64_t)v6 + 760) == v2 && v5->f0xe0_64 == 0) {
                sub_140ffadc0(v5, v1, 0);
                sub_141027ba0(v1);
                return 5;
            }
            v3 = v3 + 8;
        }
    }
    v7 = (struct class_141f1b4e8 *)AK__MemoryMgr__Malloc(5, 352) /* likely */;
    if (v7 == NULL) {
        sub_141027130(v1, 1);
        return 2;
    }
    v8 = (struct class_141f1b4e8 *)class_141f1b4e8__ctor(v7);
    if (v8 == NULL) {
        sub_141027130(v1, 1);
        return 2;
    }
    v9 = (uint32_t)sub_140ffadc0(v8, v1, 1);
    if (v9 != 63) {
        if (v9 == 1) {
            v10 = sub_140fd77c0(v8);
            a1->f0xc_32 = a1->f0xc_32 & 0xfffffeff;
            a1->f0xc_32 = a1->f0xc_32 | ((uint32_t)v10 == 1 ? (uint32_t)256 : 0);
            v11 = v10;
        } else {
            sub_140fd4cb0(v8, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v9 != 3)) /* likely */;
            v11 = v9;
        }
    } else {
        v8->f0x70_64 = 0;
        if (*(uint64_u *)&g_142518a70 != 0) {
            *(ptr_u *)(*(uint64_u *)&g_142518a68 + 112) = v8;
        } else {
            *(ptr_u *)&g_142518a70 = v8;
        }
        *(ptr_u *)&g_142518a68 = v8;
        v11 = 1;
    }
    return v11;
}

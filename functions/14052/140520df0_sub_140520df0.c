/* sub_140520df0 @ 0x140520df0
 * 828 bytes, 34 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140520e1b sub_14038f5c0
 *   0x140520e8f class_141b5e8a8::class_141b5e8a8
 *   0x140520eb6 sub_1403ad9a0
 *   0x140520ec2 sub_1403ae6f0
 *   0x140520ee4 sub_1403ad9a0
 *   0x140520ef0 sub_1403ae6f0
 *   0x140520f02 sub_14033a060
 *   0x140520f0e sub_1403ada40
 *   0x140520f3c sub_1403b9410
 *   0x140520f63 sub_140324c10
 *   0x140520f82 sub_1402d7bd0
 *   0x140520f9f sub_140324c10
 *   0x140520fc7 sub_140324c10
 *   0x140520fe6 sub_1402d7bd0
 *   0x140521003 sub_140324c10
 *   0x140521037 sub_140324c10
 *   0x140521062 sub_1402d7bd0
 *   0x140521085 sub_140324c10
 *   0x1405210bc sub_140324c10
 *   0x1405210e7 sub_1402d7bd0
 *   0x14052110a sub_140324c10
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141bd9d0a u"NetworkEncryptionKey"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f5f20 g_1424f5f20 read|write 8
 * interface:
 *   signature: i64@rax sub_140520df0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140520df0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140520df0_16) == 160, "");

// 0x140520df0 sub_140520df0 (828 bytes)
// likely: the result (heuristic)
struct s_140520df0_16 *sub_140520df0(void)
{
    struct s_1403b9410_0 *v1;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    void *v4, *v5;
    struct s_1403b9410_1 *v6;
    struct s_140520df0_16 *v7;
    int32_t v8, v9, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22;
    uint64_t v11, v15, v19, v23;

    v1 = *(ptr_u *)&g_1424f5f20;
    if (v1 == NULL) {
        v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 160, 0, 0, u"NetworkEncryptionKey", u"Engine", u"Engine", 0x408408400004000, class_141bdf190__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1424f5f20 = v3;
        v4 = *(ptr_u *)&g_142471e78;
        if (v4 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v4 = *(ptr_u *)&g_142471e78;
            v3 = *(ptr_u *)&g_1424f5f20;
        }
        if (v4 != NULL) {
            v5 = v4;
        } else {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v5 = *(ptr_u *)&g_142471e78;
        }
        sub_14033a060(v5, v3, v4);
        v1 = *(ptr_u *)&g_1424f5f20;
    }
    v6 = (struct s_1403b9410_1 *)sub_1403ada40();
    v7 = (struct s_140520df0_16 *)sub_1403b9410(v1, v6, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v7->f0x68_32 = 0;
    if (v7->f0x6c_32 != 32) {
        v7->f0x6c_32 = 32;
        v7->f0x60_64 = sub_140324c10(v7->f0x60_64, 32, 8) /* likely */;
    }
    v8 = v7->f0x68_32 + 32;
    v7->f0x68_32 = v8;
    v9 = v7->f0x6c_32;
    if (v8 > v9) {
        v10 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 1);
        v7->f0x6c_32 = v10;
        v11 = v7->f0x60_64;
        if (v11 != 0 || v10 >= 1) {
            v7->f0x60_64 = sub_140324c10(v11, (uint32_t)v10, 8) /* likely */;
        }
    }
    v7->f0x78_32 = 0;
    if (v7->f0x7c_32 != 16) {
        v7->f0x7c_32 = 16;
        v7->f0x70_64 = sub_140324c10(v7->f0x70_64, 16, 8) /* likely */;
    }
    v12 = v7->f0x78_32 + 16;
    v7->f0x78_32 = v12;
    v13 = v7->f0x7c_32;
    if (v12 > v13) {
        v14 = (uint32_t)sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 1);
        v7->f0x7c_32 = v14;
        v15 = v7->f0x70_64;
        if (v15 != 0 || v14 >= 1) {
            v7->f0x70_64 = sub_140324c10(v15, (uint32_t)v14, 8) /* likely */;
        }
    }
    v7->f0x88_32 = 0;
    if (v7->f0x8c_32 != 32) {
        v7->f0x8c_32 = 32;
        v7->f0x80_64 = sub_140324c10(v7->f0x80_64, 32, 8) /* likely */;
    }
    v16 = v7->f0x88_32 + 32;
    v7->f0x88_32 = v16;
    v17 = v7->f0x8c_32;
    if (v16 > v17) {
        v18 = (uint32_t)sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 1);
        v7->f0x8c_32 = v18;
        v19 = v7->f0x80_64;
        if (v19 != 0 || v18 >= 1) {
            v7->f0x80_64 = sub_140324c10(v19, (uint32_t)v18, 8) /* likely */;
        }
    }
    v7->f0x98_32 = 0;
    if (v7->f0x9c_32 != 16) {
        v7->f0x9c_32 = 16;
        v7->f0x90_64 = sub_140324c10(v7->f0x90_64, 16, 8) /* likely */;
    }
    v20 = v7->f0x98_32 + 16;
    v7->f0x98_32 = v20;
    v21 = v7->f0x9c_32;
    if (v20 > v21) {
        v22 = (uint32_t)sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 1);
        v7->f0x9c_32 = v22;
        v23 = v7->f0x90_64;
        if (v23 != 0 || v22 >= 1) {
            v7->f0x90_64 = sub_140324c10(v23, (uint32_t)v22, 8) /* likely */;
        }
    }
    return v7;
}

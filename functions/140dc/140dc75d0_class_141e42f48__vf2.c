/* class_141e42f48::vf2 @ 0x140dc75d0
 * name: class_141e42f48::vf2 (vtable); C name class_141e42f48__vf2
 * 1024 bytes, 59 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc7608 ordinal_8 (import)
 *   0x140dc7620 ordinal_8 (import)
 *   0x140dc7638 ordinal_8 (import)
 *   0x140dc7650 ordinal_8 (import)
 *   0x140dc7677 (indirect)
 *   0x140dc76a0 (indirect)
 *   0x140dc76c9 (indirect)
 *   0x140dc76f2 (indirect)
 *   0x140dc770e ordinal_12 (import)
 *   0x140dc772d ordinal_12 (import)
 *   0x140dc774c wcslen (import)
 *   0x140dc7774 sub_140324c10
 *   0x140dc778d memcpy (import)
 *   0x140dc779f sub_1402d3f90
 *   0x140dc77ae sub_140324820
 *   0x140dc77c6 wcslen (import)
 *   0x140dc77ee sub_140324c10
 *   0x140dc7807 memcpy (import)
 *   0x140dc7819 sub_1402d3f90
 *   0x140dc7828 sub_140324820
 *   0x140dc7840 wcslen (import)
 *   0x140dc7868 sub_140324c10
 *   0x140dc7881 memcpy (import)
 *   0x140dc7893 sub_1402d3f90
 *   0x140dc78a2 sub_140324820
 *   0x140dc78ba wcslen (import)
 *   0x140dc78df sub_140324c10
 *   0x140dc78fb memcpy (import)
 *   0x140dc790d sub_1402d3f90
 *   0x140dc791c sub_140324820
 *   0x140dc7982 sub_1403963c0
 *   0x140dc798c ordinal_9 (import)
 *   0x140dc7997 ordinal_9 (import)
 *   0x140dc79a2 ordinal_9 (import)
 *   0x140dc79ad ordinal_9 (import)
 * structure: 26 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e42c88 u"Caption"
 *   0x141e42fb8 u"Name"
 *   0x141e42fc8 u"NumberOfCores"
 *   0x141e42fe8 u"NumberOfLogicalProcessors"
 *   0x141e43020 u"Processor: %s (%s) %s Cores, %s Threads"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e42f48 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141e42f48 vtable_141e42f48 [code]
 * interface:
 *   signature: void class_141e42f48__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e42b88::vf0 at 0x140dcf1cc, through class_141e42b88::vf2 (vf2__purecall)
 */
struct class_141e42f48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140dc75d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc75d0_32) == 140, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dc75d0 class_141e42f48__vf2 (1024 bytes)
// likely: that there is no result (heuristic)
void class_141e42f48__vf2(struct class_141e42f48 *this, void *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v9, *v13, *v17;
    uint64_t v6, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20, v22, v23, v24, v25;
    struct s_140dc75d0_32 *v21;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint8_t local_38[16];
    uint64_t local_28;
    uint8_t local_20[16];
    uint64_t local_10;

    *(uint128_u *)local_20 = 0;
    local_10 = 0;
    ((fn_t)*(uint64_u *)&g_141a4b988)(local_20) /* likely */;
    *(uint128_u *)local_38 = 0;
    local_28 = 0;
    ((fn_t)*(uint64_u *)&g_141a4b988)(local_38) /* likely */;
    *(uint128_u *)local_50 = 0;
    local_40 = 0;
    ((fn_t)*(uint64_u *)&g_141a4b988)(local_50) /* likely */;
    *(uint128_u *)local_68 = 0;
    local_58 = 0;
    ((fn_t)*(uint64_u *)&g_141a4b988)(local_68) /* likely */;
    v1 = *(ptr_u *)a2;
    if ((int32_t)VCALL(v1, 4)(v1, u"Name", 0, local_20, 0, 0) /* likely */ >= 0) {
        v2 = *(ptr_u *)a2;
        if ((int32_t)VCALL(v2, 4)(v2, u"Caption", 0, local_38, 0, 0) /* likely */ >= 0) {
            v3 = *(ptr_u *)a2;
            if ((int32_t)VCALL(v3, 4)(v3, u"NumberOfCores", 0, local_50, 0, 0) /* likely */ >= 0) {
                v4 = *(ptr_u *)a2;
                if ((int32_t)VCALL(v4, 4)(v4, u"NumberOfLogicalProcessors", 0, local_68, 0, 0) /* likely */ >= 0) {
                    if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4b9a0)(local_50, local_50, 0, 8) /* likely */ == 0) {
                        if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4b9a0)(local_68, local_68, 0, 8) /* likely */ == 0) {
                            v5 = *(ptr_u *)&local_20[8];
                            if (v5 == NULL || *(uint16_u *)v5 == 0) {
                                v6 = 0;
                            } else {
                                v6 = (uint32_t)(wcslen(v5) /* likely */ + 1);
                            }
                            local_78 = 0;
                            local_70 = v6;
                            local_6c = v6;
                            if ((int32_t)v6 < 1) {
                                v7 = 0;
                            } else {
                                v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
                                local_78 = v7;
                            }
                            if ((uint32_t)v6 != 0) {
                                memcpy(v7, v5, (int64_t)(int32_t)v6 << 1) /* likely */;
                            }
                            sub_1402d3f90(this->f0x8_64 + 80, &local_78);
                            v8 = local_78;
                            if (v8 != 0) {
                                sub_140324820(v8) /* likely */;
                            }
                            v9 = *(ptr_u *)&local_38[8];
                            if (v9 == NULL || *(uint16_u *)v9 == 0) {
                                v10 = 0;
                            } else {
                                v10 = (uint32_t)(wcslen(v9) /* likely */ + 1);
                            }
                            local_78 = 0;
                            local_70 = v10;
                            local_6c = v10;
                            if ((int32_t)v10 < 1) {
                                v11 = 0;
                            } else {
                                v11 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
                                local_78 = v11;
                            }
                            if ((uint32_t)v10 != 0) {
                                memcpy(v11, v9, (int64_t)(int32_t)v10 << 1) /* likely */;
                            }
                            sub_1402d3f90(this->f0x8_64 + 96, &local_78);
                            v12 = local_78;
                            if (v12 != 0) {
                                sub_140324820(v12) /* likely */;
                            }
                            v13 = *(ptr_u *)&local_50[8];
                            if (v13 == NULL || *(uint16_u *)v13 == 0) {
                                v14 = 0;
                            } else {
                                v14 = (uint32_t)(wcslen(v13) /* likely */ + 1);
                            }
                            local_78 = 0;
                            local_70 = v14;
                            local_6c = v14;
                            if ((int32_t)v14 < 1) {
                                v15 = 0;
                            } else {
                                v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                                local_78 = v15;
                            }
                            if ((uint32_t)v14 != 0) {
                                memcpy(v15, v13, (int64_t)(int32_t)v14 << 1) /* likely */;
                            }
                            sub_1402d3f90(this->f0x8_64 + 112, &local_78);
                            v16 = local_78;
                            if (v16 != 0) {
                                sub_140324820(v16) /* likely */;
                            }
                            v17 = *(ptr_u *)&local_68[8];
                            if (v17 == NULL || *(uint16_u *)v17 == 0) {
                                v18 = 0;
                            } else {
                                v18 = (uint32_t)(wcslen(v17) /* likely */ + 1);
                            }
                            local_78 = 0;
                            local_70 = v18;
                            local_6c = v18;
                            if ((int32_t)v18 < 1) {
                                v19 = 0;
                            } else {
                                v19 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
                                local_78 = v19;
                            }
                            if ((uint32_t)v18 != 0) {
                                memcpy(v19, v17, (int64_t)(int32_t)v18 << 1) /* likely */;
                            }
                            sub_1402d3f90(this->f0x8_64 + 128, &local_78);
                            v20 = local_78;
                            if (v20 != 0) {
                                sub_140324820(v20) /* likely */;
                            }
                            v21 = (struct s_140dc75d0_32 *)this->f0x8_64;
                            if (v21->f0x88_32 == 0) {
                                v22 = (uint64_t)&g_141a682c0;
                            } else {
                                v22 = v21->f0x80_64;
                            }
                            if (v21->f0x78_32 == 0) {
                                v23 = (uint64_t)&g_141a682c0;
                            } else {
                                v23 = v21->f0x70_64;
                            }
                            if (v21->f0x68_32 == 0) {
                                v24 = (uint64_t)&g_141a682c0;
                            } else {
                                v24 = v21->f0x60_64;
                            }
                            if (v21->f0x58_32 == 0) {
                                v25 = (uint64_t)&g_141a682c0;
                            } else {
                                v25 = v21->f0x50_64;
                            }
                            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Processor: %s (%s) %s Cores, %s Threads", v25, v24, v23, v22) /* likely */;
                        }
                    }
                }
            }
        }
    }
    ((fn_t)*(uint64_u *)&g_141a4b980)(local_68) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4b980)(local_50) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4b980)(local_38) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4b980)(local_20) /* likely */;
    return;
}

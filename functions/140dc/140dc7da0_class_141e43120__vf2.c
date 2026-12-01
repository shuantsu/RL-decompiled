/* class_141e43120::vf2 @ 0x140dc7da0
 * name: class_141e43120::vf2 (vtable); C name class_141e43120__vf2
 * 742 bytes, 8 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc7dd3 ordinal_8 (import)
 *   0x140dc7deb ordinal_8 (import)
 *   0x140dc7e03 ordinal_8 (import)
 *   0x140dc7e1b ordinal_8 (import)
 *   0x140dc7e33 ordinal_8 (import)
 *   0x140dc7e4b ordinal_8 (import)
 *   0x140dc7e72 (indirect)
 *   0x140dc7e9b (indirect)
 *   0x140dc7ec4 (indirect)
 *   0x140dc7eed (indirect)
 *   0x140dc7f16 (indirect)
 *   0x140dc7f3f (indirect)
 *   0x140dc8026 sub_1403963c0
 *   0x140dc8030 ordinal_9 (import)
 *   0x140dc803b ordinal_9 (import)
 *   0x140dc8046 ordinal_9 (import)
 *   0x140dc8051 ordinal_9 (import)
 *   0x140dc805c ordinal_9 (import)
 *   0x140dc8067 ordinal_9 (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e431a0 u"CPUScore"
 *   0x141e431b8 u"GraphicsScore"
 *   0x141e431d8 u"D3DScore"
 *   0x141e431f0 u"DiskScore"
 *   0x141e43208 u"MemoryScore"
 *   0x141e43220 u"WinSPRLevel"
 *   0x141e43240 u"WinSAT: %.1f [%.1f CPU, %.1f 2D, %.1f 3D, %.1f Mem, %.1f Dis..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e43120 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141e43120 vtable_141e43120 [code]
 * interface:
 *   signature: void class_141e43120__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e42b88::vf0 at 0x140dcf1cc, through class_141e42b88::vf2 (vf2__purecall)
 */
struct class_141e43120; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140dc7da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc7da0_32) == 216, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dc7da0 class_141e43120__vf2 (742 bytes)
// likely: that there is no result (heuristic)
void class_141e43120__vf2(struct class_141e43120 *this, void *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;
    struct s_140dc7da0_32 *v7;
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[16];
    uint64_t local_70;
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
    *(uint128_u *)local_80 = 0;
    local_70 = 0;
    ((fn_t)*(uint64_u *)&g_141a4b988)(local_80) /* likely */;
    *(uint128_u *)local_98 = 0;
    local_88 = 0;
    ((fn_t)*(uint64_u *)&g_141a4b988)(local_98) /* likely */;
    v1 = *(ptr_u *)a2;
    if ((int32_t)VCALL(v1, 4)(v1, u"CPUScore", 0, local_20, 0, 0) /* likely */ >= 0) {
        v2 = *(ptr_u *)a2;
        if ((int32_t)VCALL(v2, 4)(v2, u"GraphicsScore", 0, local_38, 0, 0) /* likely */ >= 0) {
            v3 = *(ptr_u *)a2;
            if ((int32_t)VCALL(v3, 4)(v3, u"D3DScore", 0, local_50, 0, 0) /* likely */ >= 0) {
                v4 = *(ptr_u *)a2;
                if ((int32_t)VCALL(v4, 4)(v4, u"DiskScore", 0, local_68, 0, 0) /* likely */ >= 0) {
                    v5 = *(ptr_u *)a2;
                    if ((int32_t)VCALL(v5, 4)(v5, u"MemoryScore", 0, local_80, 0, 0) /* likely */ >= 0) {
                        v6 = *(ptr_u *)a2;
                        if ((int32_t)VCALL(v6, 4)(v6, u"WinSPRLevel", 0, local_98, 0, 0) /* likely */ >= 0) {
                            *(uint32_u *)(this->f0x8_64 + 192) = *(uint32_u *)&local_20[8];
                            *(uint32_u *)(this->f0x8_64 + 196) = *(uint32_u *)&local_38[8];
                            *(uint32_u *)(this->f0x8_64 + 200) = *(uint32_u *)&local_50[8];
                            *(uint32_u *)(this->f0x8_64 + 204) = *(uint32_u *)&local_68[8];
                            *(uint32_u *)(this->f0x8_64 + 208) = *(uint32_u *)&local_80[8];
                            *(uint32_u *)(this->f0x8_64 + 212) = *(uint32_u *)&local_98[8];
                            v7 = (struct s_140dc7da0_32 *)this->f0x8_64;
                            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WinSAT: %.1f [%.1f CPU, %.1f 2D, %.1f 3D, %.1f Mem, %.1f Disk]", (uint64_t)v_fconvert32to64x2((uint64_t)v7->f0xd4_32), (uint64_t)v_fconvert32to64x2((uint64_t)v7->f0xc0_32), (uint64_t)v_fconvert32to64x2((uint64_t)v7->f0xc4_32), (uint64_t)v_fconvert32to64x2((uint64_t)v7->f0xc8_32), (uint64_t)v_fconvert32to64x2((uint64_t)v7->f0xd0_32), (uint64_t)v_fconvert32to64x2((uint64_t)v7->f0xcc_32)) /* likely */;
                        }
                    }
                }
            }
        }
    }
    ((fn_t)*(uint64_u *)&g_141a4b980)(local_98) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4b980)(local_80) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4b980)(local_68) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4b980)(local_50) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4b980)(local_38) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4b980)(local_20) /* likely */;
    return;
}

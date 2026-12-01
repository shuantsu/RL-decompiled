/* class_141e42c20::vf2 @ 0x140dc8090
 * name: class_141e42c20::vf2 (vtable); C name class_141e42c20__vf2
 * 765 bytes, 43 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc80c8 ordinal_8 (import)
 *   0x140dc80e0 ordinal_8 (import)
 *   0x140dc80f8 ordinal_8 (import)
 *   0x140dc811f (indirect)
 *   0x140dc8148 (indirect)
 *   0x140dc8171 (indirect)
 *   0x140dc818d wcslen (import)
 *   0x140dc81b5 sub_140324c10
 *   0x140dc81ce memcpy (import)
 *   0x140dc81e3 sub_1402d3f90
 *   0x140dc81f2 sub_140324820
 *   0x140dc820a wcslen (import)
 *   0x140dc8232 sub_140324c10
 *   0x140dc824b memcpy (import)
 *   0x140dc8260 sub_1402d3f90
 *   0x140dc826f sub_140324820
 *   0x140dc8287 wcslen (import)
 *   0x140dc82ac sub_140324c10
 *   0x140dc82c8 memcpy (import)
 *   0x140dc82dd sub_1402d3f90
 *   0x140dc82ec sub_140324820
 *   0x140dc834a sub_1403963c0
 *   0x140dc8354 ordinal_9 (import)
 *   0x140dc835f ordinal_9 (import)
 *   0x140dc836a ordinal_9 (import)
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e42c88 u"Caption"
 *   0x141e42c98 u"CSDVersion"
 *   0x141e42cb0 u"BuildNumber"
 *   0x141e42cc8 u"OS: %s %s (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e42c20 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141e42c20 vtable_141e42c20 [code]
 * interface:
 *   signature: void class_141e42c20__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e42b88::vf0 at 0x140dcf1cc, through class_141e42b88::vf2 (vf2__purecall)
 */
struct class_141e42c20; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140dc8090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc8090_32) == 188, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dc8090 class_141e42c20__vf2 (765 bytes)
// likely: that there is no result (heuristic)
void class_141e42c20__vf2(struct class_141e42c20 *this, void *a2)
{
    void *v1, *v2, *v3, *v4, *v8, *v12;
    uint64_t v5, v6, v7, v9, v10, v11, v13, v14, v15, v17, v18, v19;
    struct s_140dc8090_32 *v16;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint64_t local_48;
    uint8_t local_40[16];
    uint64_t local_30;
    uint8_t local_28[16];
    uint64_t local_18;

    *(uint128_u *)local_28 = 0;
    local_18 = 0;
    ((fn_t)*(uint64_u *)&g_141a4b988)(local_28) /* likely */;
    *(uint128_u *)local_40 = 0;
    local_30 = 0;
    ((fn_t)*(uint64_u *)&g_141a4b988)(local_40) /* likely */;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    ((fn_t)*(uint64_u *)&g_141a4b988)(local_58) /* likely */;
    v1 = *(ptr_u *)a2;
    if ((int32_t)VCALL(v1, 4)(v1, u"Caption", 0, local_28, 0, 0) /* likely */ >= 0) {
        v2 = *(ptr_u *)a2;
        if ((int32_t)VCALL(v2, 4)(v2, u"CSDVersion", 0, local_58, 0, 0) /* likely */ >= 0) {
            v3 = *(ptr_u *)a2;
            if ((int32_t)VCALL(v3, 4)(v3, u"BuildNumber", 0, local_40, 0, 0) /* likely */ >= 0) {
                v4 = *(ptr_u *)&local_28[8];
                if (v4 == NULL || *(uint16_u *)v4 == 0) {
                    v5 = 0;
                } else {
                    v5 = (uint32_t)(wcslen(v4) /* likely */ + 1);
                }
                local_68 = 0;
                local_60 = v5;
                local_5c = v5;
                if ((int32_t)v5 < 1) {
                    v6 = 0;
                } else {
                    v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
                    local_68 = v6;
                }
                if ((uint32_t)v5 != 0) {
                    memcpy(v6, v4, (int64_t)(int32_t)v5 << 1) /* likely */;
                }
                sub_1402d3f90(this->f0x8_64 + 144, &local_68);
                v7 = local_68;
                if (v7 != 0) {
                    sub_140324820(v7) /* likely */;
                }
                v8 = *(ptr_u *)&local_58[8];
                if (v8 == NULL || *(uint16_u *)v8 == 0) {
                    v9 = 0;
                } else {
                    v9 = (uint32_t)(wcslen(v8) /* likely */ + 1);
                }
                local_68 = 0;
                local_60 = v9;
                local_5c = v9;
                if ((int32_t)v9 < 1) {
                    v10 = 0;
                } else {
                    v10 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
                    local_68 = v10;
                }
                if ((uint32_t)v9 != 0) {
                    memcpy(v10, v8, (int64_t)(int32_t)v9 << 1) /* likely */;
                }
                sub_1402d3f90(this->f0x8_64 + 160, &local_68);
                v11 = local_68;
                if (v11 != 0) {
                    sub_140324820(v11) /* likely */;
                }
                v12 = *(ptr_u *)&local_40[8];
                if (v12 == NULL || *(uint16_u *)v12 == 0) {
                    v13 = 0;
                } else {
                    v13 = (uint32_t)(wcslen(v12) /* likely */ + 1);
                }
                local_68 = 0;
                local_60 = v13;
                local_5c = v13;
                if ((int32_t)v13 < 1) {
                    v14 = 0;
                } else {
                    v14 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                    local_68 = v14;
                }
                if ((uint32_t)v13 != 0) {
                    memcpy(v14, v12, (int64_t)(int32_t)v13 << 1) /* likely */;
                }
                sub_1402d3f90(this->f0x8_64 + 176, &local_68);
                v15 = local_68;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                }
                v16 = (struct s_140dc8090_32 *)this->f0x8_64;
                if (v16->f0xb8_32 == 0) {
                    v17 = (uint64_t)&g_141a682c0;
                } else {
                    v17 = v16->f0xb0_64;
                }
                if (v16->f0xa8_32 == 0) {
                    v18 = (uint64_t)&g_141a682c0;
                } else {
                    v18 = v16->f0xa0_64;
                }
                if (v16->f0x98_32 == 0) {
                    v19 = (uint64_t)&g_141a682c0;
                } else {
                    v19 = v16->f0x90_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"OS: %s %s (%s)", v19, v18, v17) /* likely */;
            }
        }
    }
    ((fn_t)*(uint64_u *)&g_141a4b980)(local_58) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4b980)(local_40) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4b980)(local_28) /* likely */;
    return;
}

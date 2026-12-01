/* class_141e42ec8::vf2 @ 0x140dc72c0
 * name: class_141e42ec8::vf2 (vtable); C name class_141e42ec8__vf2
 * 321 bytes, 11 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc72ee ordinal_8 (import)
 *   0x140dc7316 (indirect)
 *   0x140dc7334 ordinal_12 (import)
 *   0x140dc738e sub_1402d7bd0
 *   0x140dc73b0 sub_140324c10
 *   0x140dc73d8 sub_1403963c0
 *   0x140dc73e3 ordinal_9 (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e42f10 u"Capacity"
 *   0x141e42f28 u"Memory: %.2fGB"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e42ec8 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141e42ec8 vtable_141e42ec8 [code]
 * interface:
 *   signature: void class_141e42ec8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e42b88::vf0 at 0x140dcf1cc, through class_141e42b88::vf2 (vf2__purecall)
 */
struct class_141e42ec8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140dc72c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc72c0_32) == 64, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dc72c0 class_141e42ec8__vf2 (321 bytes)
// likely: that there is no result (heuristic)
void class_141e42ec8__vf2(struct class_141e42ec8 *this, void *a2)
{
    void *v1;
    uint64_t v2, v10, v11;
    float v3, v5;
    uint128_t v4;
    struct s_140dc72c0_32 *v6;
    int32_t v7, v8, v9;
    uint8_t local_48[16];
    uint64_t local_38;

    *(uint128_u *)local_48 = 0;
    local_38 = 0;
    ((fn_t)*(uint64_u *)&g_141a4b988)(local_48) /* likely */;
    v1 = *(ptr_u *)a2;
    if ((int32_t)VCALL(v1, 4)(v1, u"Capacity", 0, local_48, 0, 0) /* likely */ < 0) {
        ((fn_t)*(uint64_u *)&g_141a4b980)(local_48) /* likely */;
        return;
    }
    if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4b9a0)(local_48, local_48, 0, 21) /* likely */ != 0) {
        ((fn_t)*(uint64_u *)&g_141a4b980)(local_48) /* likely */;
        return;
    }
    v2 = *(uint64_u *)&local_48[8];
    if ((int64_t)v2 < 0) {
        v3 = (float)(int64_t)((v2 >> 1) | ((uint32_t)v2 & 1));
        v4 = (uint128_t)as_u32(v3 + v3);
    } else {
        v4 = (uint128_t)as_u32((float)(int64_t)v2);
    }
    v5 = as_f32((uint32_t)v4) * 9.313226e-10f;
    v6 = (struct s_140dc72c0_32 *)this->f0x8_64;
    v7 = v6->f0x38_32;
    v8 = v7 + 1;
    v6->f0x38_32 = v8;
    v9 = v6->f0x3c_32;
    if (v8 > v9) {
        v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 4);
        v6->f0x3c_32 = v10;
        v11 = v6->f0x30_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            v6->f0x30_64 = sub_140324c10(v11, (uint32_t)(v10 << 2), 8) /* likely */;
        }
    }
    *(float_u *)(v6->f0x30_64 + ((int64_t)v7 << 2)) = v5;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Memory: %.2fGB", (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v4, as_u32(v5), 0, 32))) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4b980)(local_48) /* likely */;
    return;
}

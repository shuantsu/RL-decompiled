/* class_141d85b98::vf94 @ 0x140c40ed0
 * name: class_141d85b98::vf94 (vtable); C name class_141d85b98__vf94
 * 314 bytes, 11 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c40ee9 class_141b7eaa0::vf94
 *   0x140c40f03 (indirect)
 *   0x140c40f1d (indirect)
 *   0x140c40f2e (indirect)
 *   0x140c40f48 sub_140396550
 *   0x140c40f64 sub_1403a9c70
 *   0x140c40f73 (indirect)
 *   0x140c40f7d ordinal_14 (import)
 *   0x140c40f8b ordinal_15 (import)
 *   0x140c40fb9 sub_1403a9c70
 *   0x140c40fcc (indirect)
 *   0x140c40fe7 (indirect)
 *   0x140c40ffe __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7f440 u"AInternetLink Resolve failed with error code %d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ae40 g_14250ae40 read 8
 *   0x14250ae68 g_14250ae68 read 8
 * class: class_141d85b98 (slot 94, overrides class_141b7eaa0::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x141d85b98 vtable_141d85b98 [code]
 * interface:
 *   signature: i32@rax class_141d85b98__vf94(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbx, rbp, rsi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d85b98; /* likely: a class, its layout is in types.h; fields used here: f0x288_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c40ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c40ed0_32) == 544, "");

struct s_140c40ed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c40ed0_33) == 8, "");

// 0x140c40ed0 class_141d85b98__vf94 (314 bytes)
// likely: the result (heuristic)
int32_t class_141d85b98__vf94(struct class_141d85b98 *this, uint128_t a2, uint64_t a3)
{
    uint64_t v1, v4, v8, v9, v10, v12, v14, v15, v16, v17;
    void *v2, *v3, *v5, *v6, *v18;
    struct s_140c40ed0_33 *v7;
    uint128_t v11;
    struct s_140c40ed0_32 *v13;
    uint8_t local_58[16];
    uint128_t local_40;
    uint32_t local_30;

    v1 = class_141b7eaa0__vf94((struct class_141b7eaa0 *)this, a2, a3);
    v2 = (void *)this->f0x288_64;
    if (v2 == NULL) {
        return v1;
    }
    if ((uint32_t)VCALL(v2, 1)(v2) /* likely */ == 0) {
        return (uint64_t)(uint32_t)v1;
    }
    v3 = (void *)this->f0x288_64;
    v4 = VCALL(v3, 2)(v3) /* likely */;
    v5 = (void *)this->f0x288_64;
    v6 = *(ptr_u *)v5;
    if ((uint32_t)v4 == 0) {
        v7 = (struct s_140c40ed0_33 *)VTCALL(v6, 3)(v5, &local_40) /* likely */;
        v8 = ((fn_t)*(uint64_u *)&g_141a4be58)(v7->f0x4_32) /* likely */;
        v9 = v7->f0x2_16;
        *(uint32_u *)&local_58[12] = v8;
        v10 = ((fn_t)*(uint64_u *)&g_141a4be60)(v9) /* likely */;
        v11 = *(uint128_u *)local_58;
        v12 = *(uint64_u *)&g_14250ae40;
        local_30 = (uint16_t)v10;
        v13 = (struct s_140c40ed0_32 *)(uint64_t)this->vt;
        local_40 = v11;
        v14 = v13->f0x218_64;
        sub_1403a9c70(this, v12, 0, /*out rax*/ &v15);
        v16 = (uint64_t)&local_40;
    } else {
        v17 = VTCALL(v6, 2)(v5) /* likely */;
        sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"AInternetLink Resolve failed with error code %d", (uint32_t)v17) /* likely */;
        v14 = (uint64_t)this->vt->vf67;
        sub_1403a9c70(this, *(uint64_u *)&g_14250ae68, 0, /*out rax*/ &v15);
        v16 = 0;
    }
    ((fn_t)v14)(this, v15, v16, 0) /* likely */;
    v18 = (void *)this->f0x288_64;
    if (v18 != NULL) {
        VCALL(v18, 0)(v18, 1) /* likely */;
    }
    this->f0x288_64 = 0;
    return (uint64_t)(uint32_t)v1;
}

/* class_141d8bbb8::vf80 @ 0x140c2a5f0
 * name: class_141d8bbb8::vf80 (vtable); C name class_141d8bbb8__vf80
 * 469 bytes, 12 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2a633 (indirect)
 *   0x140c2a68a ordinal_15 (import)
 *   0x140c2a6b1 sub_140398300
 *   0x140c2a6f9 ordinal_15 (import)
 *   0x140c2a720 sub_140398300
 *   0x140c2a761 sub_140398300
 *   0x140c2a778 sub_140324820
 *   0x140c2a791 sub_140324820
 *   0x140c2a7a5 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7d160 u"Pending"
 *   0x141d7d190 u"Open"
 *   0x141d7d1a0 u"Closed"
 *   0x141d7d1d0 u"Invalid"
 *   0x141d7d1e0 u"url=%s remote=%s local=%s state: %s"
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d8bbb8 (slot 80, overrides class_141b91990::vf80; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 80 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 *   slot 80 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: i64@rax class_141d8bbb8__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141d8bbb8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_32, f0xe0_64, f0xe8_32, f0xb1fa_16, f0xb1fc_8, f0xb1fd_8, f0xb1fe_8, f0xb1ff_8, f0xb208_64 */

// 0x140c2a5f0 class_141d8bbb8__vf80 (469 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141d8bbb8__vf80(struct class_141d8bbb8 *this, struct s_140398300_0 *a2)
{
    void *v1;
    uint32_t v2, v8, v13;
    uint64_t v3, v14, v15, v16, v17;
    uint8_t v4, v5, v6, v7, v9, v10, v11, v12;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint8_t local_58[2];
    uint16_t local_56;
    uint8_t local_54;
    uint8_t local_53;
    uint8_t local_52;
    uint8_t local_51;

    local_78 = (uint64_t)a2;
    v1 = (void *)this->f0xb208_64;
    VCALL(v1, 17)(v1, local_58) /* likely */;
    v2 = this->f0xc8_32;
    if (v2 != 2) {
        if (v2 != 3) {
            v3 = v2 == 1 ? (uint64_t)u"Closed" : (uint64_t)u"Invalid";
        } else {
            v3 = (uint64_t)u"Open";
        }
    } else {
        v3 = (uint64_t)u"Pending";
    }
    v4 = local_54;
    v5 = local_53;
    v6 = local_52;
    v7 = local_51;
    v8 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(local_56) /* likely */;
    sub_140398300(&local_70, u"%i.%i.%i.%i:%i", v4, v5, v6, v7, v8) /* likely */;
    local_78 = *(uint32_u *)local_68 != 0 ? local_70 : (uint64_t)&g_141a682c0;
    v9 = this->f0xb1fc_8;
    v10 = this->f0xb1fd_8;
    v11 = this->f0xb1fe_8;
    v12 = this->f0xb1ff_8;
    v13 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(this->f0xb1fa_16) /* likely */;
    sub_140398300(&local_88, u"%i.%i.%i.%i:%i", v9, v10, v11, v12, v13) /* likely */;
    v14 = *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0;
    if (this->f0xe8_32 == 0) {
        v15 = (uint64_t)&g_141a682c0;
    } else {
        v15 = this->f0xe0_64;
    }
    sub_140398300(a2, u"url=%s remote=%s local=%s state: %s", v15, v14, local_78, v3) /* likely */;
    *(uint64_u *)local_80 = 0;
    v16 = local_88;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        local_88 = 0;
    }
    *(uint64_u *)local_68 = 0;
    v17 = local_70;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return a2;
}

/* class_141c20438::vf94 @ 0x1408183f0
 * name: class_141c20438::vf94 (vtable); C name class_141c20438__vf94
 * 138 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140818457 (indirect)
 * tail calls:
 *   class_141b7eaa0::vf94
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 94, overrides class_141b7eaa0::vf94; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 94 of 0x141c20438 vtable_141c20438 [code]
 *   slot 94 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 94 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 94 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 94 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 94 of 0x141eda310 vtable_141eda310 [code]
 *   slot 94 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 94 of 0x141edb440 vtable_141edb440 [code]
 *   slot 94 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 94 of 0x141edc570 vtable_141edc570 [code]
 *   slot 94 of 0x141edce08 vtable_141edce08 [code]
 *   slot 94 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i32@rax class_141c20438__vf94(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbx, rbp, rsi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0xce_8, f0xe0_64, f0x2cc_32 */

struct s_1408183f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[198];
    uint8_t f0xce_8;
    uint8_t _pad_0xcf[41];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408183f0_32) == 252, "");

struct s_1408183f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[484];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408183f0_33) == 488, "");

// 0x1408183f0 class_141c20438__vf94 (138 bytes)
// likely: the result (heuristic)
int32_t class_141c20438__vf94(struct class_141c20438 *this, uint128_t a2, uint64_t a3)
{
    struct s_1408183f0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1408183f0_32 *)this->f0xe0_64;
    if (v1 == NULL || (this->f0x2cc_32 & 0x100000) == 0) {
        return class_141b7eaa0__vf94((struct class_141b7eaa0 *)this, a2, (uint32_t)a3);
    }
    v2 = v1->f0xf8_32;
    v3 = (v2 >> 5) & 1;
    if (v3 != *(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 484) && ((uint8_t)v2 & 0x81) == 0 && this->f0xce_8 == v1->f0xce_8) {
        VCALL(v1, 94)(v1, v3, a3, v2) /* likely */;
    }
    return class_141b7eaa0__vf94((struct class_141b7eaa0 *)this, a2, (uint32_t)a3);
}

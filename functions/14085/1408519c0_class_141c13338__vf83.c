/* class_141c13338::vf83 @ 0x1408519c0
 * name: class_141c13338::vf83 (vtable); C name class_141c13338__vf83
 * 262 bytes, 9 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140851a03 sub_1405b7a40
 *   0x140851a0f sub_1405bb5d0
 *   0x140851a4f (indirect)
 *   0x140851a5c (indirect)
 *   0x140851a6c (indirect)
 *   0x140851a78 sub_140851d30
 *   0x140851a86 (indirect)
 *   0x140851a96 (indirect)
 *   0x140851aac (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7e20 g_1424f7e20 read|write 8
 * class: class_141c13338 (slot 83, introduced; also inherited by 9 classes)
 * vtable slots:
 *   slot 83 of 0x141c13338 vtable_141c13338 [code]
 *   slot 83 of 0x141c1cfa0 vtable_141c1cfa0 [code]
 *   slot 83 of 0x141c1d260 vtable_141c1d260 [code]
 *   slot 83 of 0x141c1d520 vtable_141c1d520 [code]
 *   slot 83 of 0x141c1d7e0 vtable_141c1d7e0 [code]
 *   slot 83 of 0x141c1daa0 vtable_141c1daa0 [code]
 *   slot 83 of 0x141c1dd60 vtable_141c1dd60 [code]
 *   slot 83 of 0x141c1e5a0 vtable_141c1e5a0 [code]
 *   slot 83 of 0x141c1e860 vtable_141c1e860 [code]
 *   slot 83 of 0x141c1eb20 vtable_141c1eb20 [code]
 * interface:
 *   signature: i32@rax class_141c13338__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13338; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64 */

struct s_1408519c0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408519c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408519c0_3) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408519c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408519c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408519c0_32) == 136, "");

// 0x1408519c0 class_141c13338__vf83 (262 bytes)
// likely: the result (heuristic)
int32_t class_141c13338__vf83(struct class_141c13338 *this, uint64_t a2, uint64_t a3, struct s_1408519c0_3 *a4)
{
    void *v1, *v3, *v4, *v6, *v7;
    struct s_1408519c0_32 *v2;
    uint64_t v5;

    this->f0x78_64 = a2;
    this->f0x80_64 = a3;
    if (a4 != NULL) {
        v1 = *(ptr_u *)&g_1424f7e20;
        if (v1 == NULL) {
            *(uint64_u *)&g_1424f7e20 = sub_1405b7a40(u"Engine");
            sub_1405bb5d0();
            v1 = *(ptr_u *)&g_1424f7e20;
            if (v1 == NULL) goto L_b8;
        }
        v2 = (struct s_1408519c0_32 *)a4->f0x50_64;
        if (v2 == NULL) {
            a4 = NULL;
        } else {
            while (v2 != v1) {
                v2 = (struct s_1408519c0_32 *)v2->f0x80_64;
                if (v2 == NULL) {
                    a4 = NULL;
                    break;
                }
            }
        }
    }
L_b8:
    VCALL(a4, 262)(a4) /* likely */;
    v3 = (void *)this->f0x78_64;
    VCALL(v3, 171)(v3) /* likely */;
    v4 = (void *)this->f0x80_64;
    VCALL(v4, 171)(v4) /* likely */;
    v5 = sub_140851d30(this, a4);
    v6 = (void *)this->f0x78_64;
    VCALL(v6, 172)(v6) /* likely */;
    v7 = (void *)this->f0x80_64;
    VCALL(v7, 172)(v7) /* likely */;
    VCALL(a4, 263)(a4, this) /* likely */;
    return v5;
}

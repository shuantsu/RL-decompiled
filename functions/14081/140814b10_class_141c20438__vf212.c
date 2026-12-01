/* class_141c20438::vf212 @ 0x140814b10
 * name: class_141c20438::vf212 (vtable); C name class_141c20438__vf212
 * 417 bytes, 12 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140814bcc sub_140791720
 *   0x140814c38 sub_14078dc60
 *   0x140814c5e (indirect)
 *   0x140814c9a (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c20438 (slot 212, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 212 of 0x141c20438 vtable_141c20438 [code]
 *   slot 212 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 212 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 212 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 212 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 212 of 0x141eda310 vtable_141eda310 [code]
 *   slot 212 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 212 of 0x141edb440 vtable_141edb440 [code]
 *   slot 212 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 212 of 0x141edc570 vtable_141edc570 [code]
 *   slot 212 of 0x141edce08 vtable_141edce08 [code]
 *   slot 212 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141c20438__vf212(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf224 at 0x14081a0fa, through class_141c20438::vf212
 * virtual caller (likely): class_141c20438::vf219 at 0x14081ae4f, through class_141c20438::vf212
 * virtual caller (likely): class_141c20438::vf260 at 0x14081fc76, through class_141c20438::vf212
 */
struct s_140814b10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814b10_2) == 12, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x2a0_64, f0x340_32, f0x440_64 */

struct s_140814b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[20];
    uint64_t f0x2b8_64; /* struct s_140791720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814b10_32) == 704, "");

struct s_140791720_0; /* likely: accessed elsewhere (types.h) */

struct s_140814b10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814b10_33) == 608, "");

struct s_14078dc60_1; /* likely: accessed elsewhere (types.h) */

// 0x140814b10 class_141c20438__vf212 (417 bytes)
// likely: the result (heuristic)
uint64_t class_141c20438__vf212(struct class_141c20438 *this, uint64_t a2, struct s_140814b10_2 *a3, void *a4, uint32_t a5)
{
    struct s_140814b10_32 *v1, *v2;
    struct s_140791720_0 *v3;
    struct s_140814b10_33 *v4, *v8;
    uint64_t v5, v6, v7;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_28[16];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a4 != NULL) {
        v1 = (struct s_140814b10_32 *)this->f0x2a0_64;
        if (v1 == NULL || (v1->f0x2a0_32 & 0x200) == 0) {
            return VCALL(a4, 169)(a4, this, a2, a3) /* likely */;
        }
    }
    if (a5 != 0) {
        v2 = (struct s_140814b10_32 *)this->f0x2a0_64;
        if (v2 != NULL) {
            v3 = (struct s_140791720_0 *)v2->f0x2b8_64;
            if (v3 != NULL) {
                v4 = (struct s_140814b10_33 *)this->f0x440_64;
                shadow_3 = 0;
                if ((uint32_t)sub_140791720(v3, a3, __noarg, v4->f0x25c_f32 + this->f0x340_f32, &shadow_3) == 0) {
                    v5 = a3->f0x0_64;
                    v6 = (uint64_t)this->vt->vf227;
                    v7 = *(uint64_u *)(this->f0x2a0_64 + 696);
                    local_30 = a3->f0x8_32;
                    v8 = (struct s_140814b10_33 *)this->f0x440_64;
                    local_38 = v5;
                    return ((fn_t)v6)(this, a2, sub_14078dc60(v7, local_28, &local_38, v8->f0x258_32), 0, 0, 0, 0) /* likely */;
                }
                return shadow_3;
            }
        }
    }
    return this->vt->vf227(this, a2, a3, 0, 0, 0, 0) /* likely */;
}

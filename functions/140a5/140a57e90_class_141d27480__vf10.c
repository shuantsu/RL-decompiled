/* class_141d27480::vf10 @ 0x140a57e90
 * name: class_141d27480::vf10 (vtable); C name class_141d27480__vf10
 * 506 bytes, 21 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a57ed3 (indirect)
 *   0x140a57ede (indirect)
 *   0x140a57eec (indirect)
 *   0x140a57f0a (indirect)
 *   0x140a57f65 (indirect)
 *   0x140a57f6d (indirect)
 *   0x140a57f75 sub_140506bf0
 *   0x140a57f91 (indirect)
 *   0x140a57f99 (indirect)
 *   0x140a57fb1 (indirect)
 *   0x140a57fbc (indirect)
 *   0x140a57fc7 sub_140506bf0
 *   0x140a57fdc (indirect)
 *   0x140a58001 (indirect)
 *   0x140a58035 (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d27480 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141d27480 vtable_141d27480 [code]
 * interface:
 *   signature: i32@rax class_141d27480__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a57e90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[52];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a57e90_1) == 296, "");

struct class_141d27480; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x20_64, f0x28_64, f0x30_32, f0x240_8, f0x240_32 */

// 0x140a57e90 class_141d27480__vf10 (506 bytes)
// likely: the result (heuristic)
int32_t class_141d27480__vf10(struct class_141d27480 *this, struct s_140a57e90_1 *a2)
{
    void *v1, *v2, *v7, *v10, *v12, *v15, *v16, *v17, *v18, *v20;
    uint32_t v3, v5, v8, v9, v21;
    int32_t v4, v22;
    uint64_t v6, v11, v13, v14, v19;

    if (((a2->f0xe8_32 >> 14) & 7) != this->f0x18_32) {
        return 0;
    }
    v1 = (void *)a2->f0x120_64;
    v2 = (void *)VCALL(v1, 0)(v1) /* likely */;
    v3 = (uint32_t)VCALL(v2, 61)(v2) /* likely */;
    if ((uint32_t)VCALL(v2, 7)(v2) /* likely */ == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        if (v3 - 1 < 2) {
            v4 = 0;
        } else if ((this->f0x240_8 & 0x10) != 0) {
            v4 = 0;
        } else if ((uint32_t)VCALL(v2, 8)(v2) /* likely */ == 0) {
            v4 = 0;
        } else {
            v4 = 1;
        }
        v5 = 0;
    }
    do {
        v6 = this->f0x28_64;
        v7 = (void *)a2->f0x120_64;
        v8 = this->f0x240_32 & 1;
        v9 = this->f0x30_32;
        v10 = (void *)this->f0x20_64;
        v11 = this->f0x10_64;
        if (v7 != NULL) {
            v12 = (void *)VCALL(v7, 0)(v7) /* likely */;
            v13 = VCALL(v12, 60)(v12) /* likely */;
            if ((uint32_t)sub_140506bf0((uint32_t)v13) != 0) {
                v14 = 0;
                goto continue_b17;
            }
        }
        v15 = (void *)a2->f0x120_64;
        if (v15 != NULL) {
            v16 = (void *)VCALL(v15, 0)(v15) /* likely */;
            if ((uint32_t)VCALL(v16, 18)(v16) /* likely */ != 0) {
                v14 = 0;
                goto continue_b17;
            }
        }
        v17 = (void *)a2->f0x120_64;
        v18 = (void *)VCALL(v17, 0)(v17) /* likely */;
        v19 = VCALL(v18, 60)(v18) /* likely */;
        if ((uint32_t)sub_140506bf0((uint32_t)v19) != 0) {
            v14 = 0;
        } else if ((uint32_t)v19 == 6) {
            v14 = 0;
        } else if ((uint32_t)VCALL(v18, 61)(v18) /* likely */ == 2) {
            v14 = 0;
        } else {
            v20 = (void *)VCALL(v10, 22)(v10, (a2->f0xe8_32 >> 14) & 7) /* likely */;
            v14 = VCALL(v20, 3)(v20, v11, v10, a2, v4, v8, v6, v9) /* likely */;
        }
    continue_b17:
        v21 = this->f0x240_32;
        v5 = v5 + (uint32_t)v14;
        v22 = v4 - 1;
        this->f0x240_32 = (((uint32_t)(v14 << 1) | v21) & 2) ^ (v21 & 0xfffffffd);
        v4 = v22;
    } while (v4 > -1);
    return v5;
}

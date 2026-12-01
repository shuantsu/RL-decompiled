/* class_141d22738::vf84 @ 0x140a23600
 * name: class_141d22738::vf84 (vtable); C name class_141d22738__vf84
 * 297 bytes, 21 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a2363d sub_140a20c80
 *   0x140a23686 (indirect)
 *   0x140a236cd memmove (import)
 *   0x140a236e1 sub_1402d7bd0
 *   0x140a23707 sub_140324c10
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d22738 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x141d22738 vtable_141d22738 [code]
 * interface:
 *   signature: i32@rax class_141d22738__vf84(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d22738; /* likely: a class, its layout is in types.h; fields used here: f0x140_32, f0x16c_32, f0x188_8, f0x188_32 */

struct s_140a23600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a23600_32) == 16, "");

// 0x140a23600 class_141d22738__vf84 (297 bytes)
// likely: the result (heuristic)
int32_t class_141d22738__vf84(struct class_141d22738 *this, int32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140a23600_32 *v1;
    uint64_t v2, v4, v7, v9, v10;
    int32_t v3, v8;
    void *v5;
    int64_t v6;

    if ((int32_t)(this->f0x140_32 - this->f0x16c_32) >= 1 && (uint32_t)(a4 - 1) <= 1) {
        v1 = (struct s_140a23600_32 *)sub_140a20c80((void *)this + 312, (uint32_t)a2);
        if (v1 != NULL) {
            v2 = v1->f0x0_64;
            v3 = v1->f0x8_32;
            v4 = v2 + ((int64_t)v3 << 3);
            v5 = (void *)v2;
            while ((uint64_t)v5 < v4) {
                if (*(uint64_u *)v5 != a3) goto continue_140a23665;
                v6 = (uint64_t)v5 - v2;
                v7 = v6 >> 3;
                if ((uint32_t)((uint64_t)v6 >> 3) == -1) break;
                if ((uint32_t)a4 != 1) {
                    return 1;
                }
                v8 = ~(uint32_t)((uint64_t)v6 >> 3) + v3;
                if (v8 != 0) {
                    memmove(v2 + ((int64_t)(int32_t)(uint32_t)((uint64_t)v6 >> 3) << 3), v2 + ((int64_t)(int32_t)(v7 + 1) << 3), (int64_t)v8 << 3, v7) /* likely */;
                }
                v1->f0x8_32 = v1->f0x8_32 - 1;
                v9 = sub_1402d7bd0(v1->f0x8_32, v1->f0xc_32, 8);
                if ((uint32_t)v9 == v1->f0xc_32) {
                    return 1;
                }
                v1->f0xc_32 = v9;
                v10 = v1->f0x0_64;
                if (v10 != 0 || (int32_t)v9 >= 1) {
                    v1->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
                }
                return 1;
            continue_140a23665:
                v5 = v5 + 8;
            }
        }
    }
    if ((this->f0x188_32 & 4) != 0) {
        this->vt->vf81(this, 0xffffffff) /* likely */;
    }
    if ((this->f0x188_8 & 0x10) != 0) {
        return 1;
    }
    return 0;
}

/* class_141e157b8::vf82 @ 0x140d32f30
 * name: class_141e157b8::vf82 (vtable); C name class_141e157b8__vf82
 * 340 bytes, 18 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d32fa6 sub_140bdc0d0
 *   0x140d32faf sub_1402d3400
 *   0x140d32ff3 memmove (import)
 *   0x140d33010 sub_1402d7bd0
 *   0x140d33044 sub_140324c10
 *   0x140d3306c (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd70 g_14250dd70 read 8
 * class: class_141e157b8 (slot 82, introduced)
 * vtable slots:
 *   slot 82 of 0x141e157b8 vtable_141e157b8 [code]
 * interface:
 *   signature: i32@rax class_141e157b8__vf82(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d32f30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32f30_1) == 9, "");

struct class_141e157b8; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x148_32, f0x14c_32 */

struct s_140d32f30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32f30_32) == 9, "");

// 0x140d32f30 class_141e157b8__vf82 (340 bytes)
// likely: the result (heuristic)
int32_t class_141e157b8__vf82(struct class_141e157b8 *this, struct s_140d32f30_1 *a2)
{
    int32_t v1, v5, v7, v11;
    uint64_t v2, v4, v6, v8, v9, v10;
    struct s_140d32f30_32 *v3;
    void *v12;

    v1 = this->f0x148_32;
    if (v1 >= 1) {
        v2 = a2->f0x0_64;
        v3 = (struct s_140d32f30_32 *)this->f0x140_64;
        v4 = 0;
        do {
            if (v3->f0x0_64 != v2) goto continue_140d32f70;
            if (v3->f0x8_8 != a2->f0x8_8) goto continue_140d32f70;
            v5 = v4 + 1;
            if ((int32_t)v4 < v5) {
                v6 = (int64_t)(int32_t)v4 * 48 + this->f0x140_64;
                sub_140bdc0d0(v6 + 32);
                sub_1402d3400(v6 + 16);
            }
            v7 = ~(uint32_t)v4 + this->f0x148_32;
            if (v7 != 0) {
                v8 = this->f0x140_64;
                memmove((int64_t)(int32_t)v4 * 48 + v8, (int64_t)v5 * 48 + v8, (int64_t)v7 * 48, v8) /* likely */;
            }
            this->f0x148_32 = this->f0x148_32 - 1;
            v9 = sub_1402d7bd0(this->f0x148_32, this->f0x14c_32, 48);
            if ((uint32_t)v9 == this->f0x14c_32) goto L_b14;
            this->f0x14c_32 = v9;
            v10 = this->f0x140_64;
            if (v10 == 0 && (int32_t)v9 < 1) goto L_b14;
            this->f0x140_64 = sub_140324c10(v10, (uint32_t)(v9 * 3) << 4, 8) /* likely */;
            goto L_b14;
        continue_140d32f70:
            v11 = (uint32_t)v4 + 1;
            v3 = (void *)v3 + 48;
            v4 = (uint32_t)v11;
        } while (v11 < v1);
    }
L_b14:
    v12 = *(ptr_u *)&g_14250dd70;
    if (v12 == NULL) {
        return 0;
    }
    VCALL(v12, 15)(v12, a2->f0x0_64) /* likely */;
    return 1;
}

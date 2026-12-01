/* sub_14036d510 @ 0x14036d510
 * 323 bytes, 19 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036d570 sub_1403a6150
 *   0x14036d5e6 sub_1402d7bd0
 *   0x14036d604 sub_140324c10
 *   0x14036d61a sub_14036c000
 *   0x14036d625 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b62698 slot 86, class_141d65bd8 slot 86
 * vtable slots:
 *   slot 86 of 0x141b62698 vtable_141b62698 [code]
 *   slot 86 of 0x141d65bd8 vtable_141d65bd8 [code]
 * interface:
 *   signature: i32@rax sub_14036d510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036d510_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036d510_1) == 144, "");

struct class_141b62698; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x6c_32 */

struct s_14036d510_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036d510_32) == 8, "");

// 0x14036d510 sub_14036d510 (323 bytes)
// likely: the result (heuristic)
int32_t sub_14036d510(struct class_141b62698 *this, struct s_14036d510_1 *a2)
{
    uint64_t v1, v3, v6, v7, v8, v14;
    uint32_t v2;
    struct s_14036d510_32 *v4;
    void *v5, *v15;
    int32_t v9, v10, v11, v12, v13;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((int32_t)this->f0x68_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = this->f0x60_64 + v1;
            if (*(uint64_u *)(v3 + 8) == (uint64_t)a2) {
                return v2;
            }
            if (a2->f0x38_32 == -1) {
                v4 = (struct s_14036d510_32 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
            } else {
                v4 = (void *)a2 + 72;
            }
            if (*(uint64_u *)v3 != v4->f0x0_64) goto continue_b8;
            v5 = (void *)this->f0x60_64;
            v6 = a2->f0x80_64;
            v7 = a2->f0x88_64;
            v8 = v1 + (uint64_t)v5;
            if ((((uint32_t)(v6 >> 32) ^ *(uint32_u *)(v8 + 20)) | ((uint32_t)(v7 >> 32) ^ *(uint32_u *)(v8 + 28)) | ((uint32_t)v7 ^ *(uint32_u *)(v8 + 24)) | ((uint32_t)v6 ^ *(uint32_u *)(v8 + 16))) != 0) goto continue_b8;
            *(ptr_u *)(v5 + (int64_t)(int32_t)v2 * 88 + 8) = a2;
            return v2;
        continue_b8:
            v9 = v2 + 1;
            v1 = v1 + 88;
            v2 = v9;
        } while ((int32_t)v2 < (int32_t)this->f0x68_32);
    }
    v10 = this->f0x68_32;
    v11 = this->f0x6c_32;
    v12 = v10 + 1;
    this->f0x68_32 = v12;
    if (v12 > v11) {
        v13 = (uint32_t)sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 88);
        this->f0x6c_32 = v13;
        v14 = this->f0x60_64;
        if (v14 != 0 || v13 >= 1) {
            this->f0x60_64 = sub_140324c10(v14, (uint32_t)(v13 * 88), 8) /* likely */;
        }
    }
    v15 = (void *)((int64_t)v10 * 88 + this->f0x60_64);
    if (v15 != NULL) {
        sub_14036c000(v15, a2);
    }
    this->vt->vf84(this) /* likely */;
    return this->f0x68_32 - 1;
}

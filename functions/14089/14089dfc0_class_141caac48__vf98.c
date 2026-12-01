/* class_141caac48::vf98 @ 0x14089dfc0
 * name: class_141caac48::vf98 (vtable); C name class_141caac48__vf98
 * 544 bytes, 26 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089e011 (indirect)
 *   0x14089e053 memmove (import)
 *   0x14089e070 sub_1402d7bd0
 *   0x14089e0a0 sub_140324c10
 *   0x14089e0de sub_140889620
 *   0x14089e0f4 sub_14086ffe0
 *   0x14089e128 (indirect)
 *   0x14089e15e memmove (import)
 *   0x14089e17b sub_1402d7bd0
 *   0x14089e1ab sub_140324c10
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141caac48 (slot 98, overrides sub_14028edf0; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 98 of 0x141caac48 vtable_141caac48 [code]
 *   slot 98 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 98 of 0x141cab388 vtable_141cab388 [code]
 * interface:
 *   signature: i32@rax class_141caac48__vf98(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141caac48; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x168_64, f0x170_32, f0x174_32, f0x178_64, f0x180_32, f0x184_32, f0x1a8_8 */

struct s_140889620_0; /* likely: accessed elsewhere (types.h) */

// 0x14089dfc0 class_141caac48__vf98 (544 bytes)
// likely: the result (heuristic)
int32_t class_141caac48__vf98(struct class_141caac48 *this, uint128_t a2)
{
    int32_t v1, v5, v9, v17, v20;
    uint64_t v2, v6, v7, v8, v12, v13, v18, v19;
    void *v3, *v14, *v15;
    uint32_t v4, v11, v16;
    struct s_140889620_0 *v10;

    if ((int32_t)this->f0x180_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v2 + this->f0x178_64);
            if ((uint32_t)VCALL(v3, 107)(v3) /* likely */ == 0) goto continue_b9;
            v2 = v2 - 8;
            v4 = v1 - 1;
            v5 = this->f0x180_32 + ~v1;
            if (v5 != 0) {
                v6 = this->f0x178_64;
                memmove(v6 + ((int64_t)v1 << 3), v6 + ((int64_t)(v1 + 1) << 3), (int64_t)v5 << 3, v6) /* likely */;
            }
            this->f0x180_32 = this->f0x180_32 - 1;
            v7 = sub_1402d7bd0(this->f0x180_32, this->f0x184_32, 8);
            if ((uint32_t)v7 == this->f0x184_32) {
                v1 = v4;
                goto continue_b9;
            }
            this->f0x184_32 = v7;
            v8 = this->f0x178_64;
            if (v8 != 0 || (int32_t)v7 >= 1) {
                this->f0x178_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
                v1 = v4;
            } else {
                v1 = v4;
            }
        continue_b9:
            v9 = v1 + 1;
            v1 = v9;
            v2 = v2 + 8;
        } while (v1 < (int32_t)this->f0x180_32);
    }
    if ((this->f0x1a8_8 & 1) == 0) {
        return 0;
    }
    v10 = (struct s_140889620_0 *)this->f0x68_64;
    if (v10 != NULL) {
        if ((uint32_t)sub_140889620(v10) == 0) {
            return 0;
        }
    }
    sub_14086ffe0(this, a2, 0);
    if ((int32_t)this->f0x170_32 < 1) {
        return 0;
    }
    v11 = 0;
    v12 = 0;
    v13 = __clobbered_r8;
    do {
        v14 = (void *)this->f0x168_64;
        v15 = *(ptr_u *)(v14 + v12);
        if (v15 == NULL) {
            v12 = v12 - 8;
            v16 = v11 - 1;
            v17 = this->f0x170_32 + ~v11;
            if (v17 != 0) {
                memmove(v14 + ((int64_t)(int32_t)v11 << 3), v14 + ((int64_t)(int32_t)(v11 + 1) << 3), (int64_t)v17 << 3, v14) /* likely */;
            }
            this->f0x170_32 = this->f0x170_32 - 1;
            v18 = sub_1402d7bd0(this->f0x170_32, this->f0x174_32, 8);
            if ((uint32_t)v18 == this->f0x174_32) {
                v11 = v16;
                v13 = 8;
                goto continue_b24;
            }
            this->f0x174_32 = v18;
            v19 = this->f0x168_64;
            if (v19 != 0 || (int32_t)v18 >= 1) {
                this->f0x168_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
                v11 = v16;
                v13 = __clobbered_r8;
            } else {
                v11 = v16;
                v13 = 8;
            }
        } else {
            VCALL(v15, 98)(v15, v11, v13, v14) /* likely */;
            v13 = __clobbered_r8;
        }
    continue_b24:
        v20 = v11 + 1;
        v11 = v20;
        v12 = v12 + 8;
    } while ((int32_t)v11 < (int32_t)this->f0x170_32);
    return 0;
}

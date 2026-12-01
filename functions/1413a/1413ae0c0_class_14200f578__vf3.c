/* class_14200f578::vf3 @ 0x1413ae0c0
 * name: class_14200f578::vf3 (vtable); C name class_14200f578__vf3
 * 637 bytes, 47 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ae116 sub_1413b0ca0
 *   0x1413ae156 sub_1413b0bf0
 *   0x1413ae1fd sub_1413adc10
 *   0x1413ae2af memmove (import)
 * structure: 22 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200f578 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x14200f578 vtable_14200f578 [code]
 * interface:
 *   signature: void class_14200f578__vf3(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f578; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x20_8, f0x20_32, f0x24_8, f0x25_8, f0x26_8, f0x28_64, f0x30_32, f0x34_8, f0x38_32, f0x38_64 */

// 0x1413ae0c0 class_14200f578__vf3 (637 bytes)
// likely: that there is no result (heuristic)
void class_14200f578__vf3(struct class_14200f578 *this)
{
    uint8_t v1, v11;
    uint64_t v2, v7, v8, v12, v14, v16, v18;
    void *v3, *v15, *v17, *v19;
    int32_t v4;
    uint32_t v5, v10, v13;
    int64_t v6, v9;
    uint32_t local_18;

    if (this->f0x10_8 != 0) {
        return;
    }
    if ((this->f0x20_8 & 0x1f) != 0 || this->f0x38_64 != 0) {
        v1 = this->f0x34_8;
        if ((v1 & 2) == 0) {
            if ((v1 & 1) == 0) {
                v2 = this->f0x38_32;
                local_18 = this->f0x30_32 & 0x1f;
                v3 = (void *)this + 64;
            } else {
                v4 = this->f0x38_32;
                v5 = v4 >> 31;
                local_18 = this->f0x30_32 & 0x1f;
                v3 = (void *)this + 64;
                v2 = (v4 ^ v5) - v5;
            }
            sub_1413b0bf0((void *)this + 32, v3, v2, 1, local_18);
        } else {
            v6 = this->f0x38_64;
            v7 = v6 >> 63;
            sub_1413b0ca0((void *)this + 32, (void *)this + 64, (v6 ^ v7) - v7, 1, this->f0x30_32 & 0x1f);
        }
    }
    v8 = (uint64_t)this - this->f0x28_64 + 92;
    while (v8 < (this->f0x20_32 & 0x1f)) {
        this->f0x28_64 = this->f0x28_64 - 1;
        v8 = v8 + 1;
        *(uint8_t *)this->f0x28_64 = 48;
    }
    if ((this->f0x20_8 & 0x1f) == 0) {
        this->f0x24_8 = this->f0x24_8 & 0xa0;
        this->f0x24_8 = this->f0x24_8 | 0x20;
    }
    v9 = this->f0x38_64;
    if (v9 > -1) {
        v10 = this->f0x30_32 & 0x1f;
        if (((v10 - 8) & 0xfffffff7) == 0 && v9 != 0) {
            v11 = this->f0x26_8;
            if ((v11 & 8) != 0) {
                if (v10 == 16) {
                    this->f0x28_64 = this->f0x28_64 - 1;
                    *(uint8_t *)this->f0x28_64 = ((~v11 & 1) << 5) | 0x58;
                }
                this->f0x28_64 = this->f0x28_64 - 1;
                *(uint8_t *)this->f0x28_64 = 48;
            }
        }
    } else {
        if ((this->f0x24_8 & 0x7f) == 48) {
            v12 = (uint64_t)this - this->f0x28_64 + 92;
            for (;;) {
                if (this->f0x25_8 > 127 || (this->f0x26_8 & 2) != 0) {
                    v13 = 1;
                } else {
                    v13 = 0;
                }
                if (v12 >= ((this->f0x20_32 >> 5) & 0x1f) - v13) break;
                this->f0x28_64 = this->f0x28_64 - 1;
                *(uint8_t *)this->f0x28_64 = (int8_t)(this->f0x24_8 << 1) >> 1;
                v12 = v12 + 1;
            }
        }
        sub_1413adc10(this, this->f0x38_64 >> 63);
    }
    if ((this->f0x26_8 & 2) != 0 && this->f0x25_8 <= 127) {
        this->f0x24_8 = this->f0x24_8 & 0xa0;
        this->f0x24_8 = this->f0x24_8 | 0x20;
        if ((this->f0x34_8 & 1) != 0 && (int64_t)this->f0x38_64 >= 0) {
            this->f0x28_64 = this->f0x28_64 - 1;
            *(uint8_t *)this->f0x28_64 = 32;
        }
    }
    v14 = this->f0x28_64;
    v15 = (void *)this - v14 + 92;
    v16 = (uint32_t)((uint64_t)this->f0x20_32 >> 5) & 0x1f;
    if ((this->f0x26_8 & 4) == 0) {
        if ((uint64_t)v15 < v16) {
            do {
                this->f0x28_64 = this->f0x28_64 - 1;
                v15 = v15 + 1;
                *(uint8_t *)this->f0x28_64 = (int8_t)(this->f0x24_8 << 1) >> 1;
            } while ((uint64_t)v15 < ((uint32_t)((uint64_t)this->f0x20_32 >> 5) & 0x1f));
        }
    } else {
        if ((uint64_t)v15 >= v16) {
            this->f0x10_8 = 1;
            return;
        }
        v17 = (void *)this - v16 + 92;
        memmove(v17, v14, v15) /* likely */;
        v18 = this->f0x20_32;
        this->f0x28_64 = (uint64_t)v17;
        if ((uint64_t)v15 < ((uint32_t)(v18 >> 5) & 0x1f)) {
            v19 = v17 + (uint64_t)v15;
            do {
                v15 = v15 + 1;
                *(uint8_t *)v19 = (int8_t)(this->f0x24_8 << 1) >> 1;
                v19 = v19 + 1;
            } while ((uint64_t)v15 < ((uint32_t)((uint64_t)this->f0x20_32 >> 5) & 0x1f));
        }
    }
    this->f0x10_8 = 1;
    return;
}

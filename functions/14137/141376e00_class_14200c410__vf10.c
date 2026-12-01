/* class_14200c410::vf10 @ 0x141376e00
 * name: class_14200c410::vf10 (vtable); C name class_14200c410__vf10
 * 323 bytes, 18 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141376e25 sub_141376b30
 *   0x141376e56 memcpy (import)
 *   0x141376e6c (indirect)
 *   0x141376e97 memcpy (import)
 *   0x141376ec2 (indirect)
 *   0x141376ef7 (indirect)
 *   0x141376f24 memcpy (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200c410 (slot 10, overrides sub_141376f50) [likely]
 * vtable slots:
 *   slot 10 of 0x14200c410 vtable_14200c410 [code]
 * interface:
 *   signature: i64@rax class_14200c410__vf10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c410; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x20_64, f0x24_32, f0x24_64, f0x28_32, f0x30_64 */

// 0x141376e00 class_14200c410__vf10 (323 bytes)
// likely: the result (heuristic)
uint64_t class_14200c410__vf10(struct class_14200c410 *this, uint64_t a2, int32_t a3)
{
    uint64_t v1, v3, v5, v7;
    void *v2, *v9, *v11;
    uint32_t v4, v14;
    int32_t v6, v8, v10, v12, v13, v15, v16;

    v1 = a3;
    if (this->f0x20_32 != 1) {
        if (this->f0x18_64 == 0) {
            v2 = (void *)this->f0x10_64;
            v3 = VCALL(v2, 10)(v2, a2, (uint32_t)a3) /* likely */;
            if ((int32_t)v3 < 1) {
                return v3;
            }
            this->f0x30_64 = this->f0x30_64 + (int32_t)v3;
            return v3;
        }
        sub_141376b30(this);
        this->f0x20_64 = 1;
        this->f0x28_32 = 0;
    }
    v4 = this->f0x24_32;
    v5 = v4 + this->f0x18_64;
    v6 = this->f0x28_32 - v4;
    if (v6 < a3) {
        memcpy(a2, v5, (int64_t)v6) /* likely */;
        v7 = a2 + v6;
        v8 = a3 - v6;
        this->f0x24_32 = this->f0x28_32;
        if (v8 >= 4097) {
            v9 = (void *)this->f0x10_64;
            v10 = (uint32_t)VCALL(v9, 10)(v9, v7, (uint32_t)v8) /* likely */;
            if (v10 >= 1) {
                this->f0x30_64 = this->f0x30_64 + v10;
                this->f0x24_64 = 0;
            }
            return (uint32_t)((v10 == -1 ? 0 : v10) + v6);
        }
        if (this->f0x20_32 == 1) {
            v11 = (void *)this->f0x10_64;
            v12 = (uint32_t)VCALL(v11, 10)(v11, this->f0x18_64, 8184) /* likely */;
            this->f0x24_32 = 0;
            v13 = v12 < 0 ? 0 : v12;
            this->f0x30_64 = this->f0x30_64 + (uint32_t)v13;
            this->f0x28_32 = v13;
        }
        v14 = this->f0x24_32;
        v15 = this->f0x28_32 - v14;
        v16 = v15 < v8 ? v15 : v8;
        memcpy(v7, v14 + this->f0x18_64, (int64_t)v16) /* likely */;
        v1 = (uint32_t)v16;
        v3 = (uint32_t)(v6 + v16);
    } else {
        memcpy(a2, v5, v1) /* likely */;
        v3 = (uint32_t)a3;
    }
    this->f0x24_32 = this->f0x24_32 + (uint32_t)v1;
    return v3;
}

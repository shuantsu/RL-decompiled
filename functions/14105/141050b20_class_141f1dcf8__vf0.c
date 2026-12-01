/* class_141f1dcf8::vf0 @ 0x141050b20
 * name: class_141f1dcf8::vf0 (vtable); C name class_141f1dcf8__vf0
 * 248 bytes, 9 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141050bb1 (indirect)
 *   0x141050be3 (indirect)
 *   0x141050bf3 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519c40 AK__IAkStreamMgr__m_pStreamMgr read 8
 * class: class_141f1dcf8 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141f1dcf8 vtable_141f1dcf8 [code]
 * interface:
 *   signature: i64@rax class_141f1dcf8__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1dcf8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_141f23b68; /* likely: a class, its layout is in types.h */

// 0x141050b20 class_141f1dcf8__vf0 (248 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t class_141f1dcf8__vf0(struct class_141f1dcf8 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_141f23b68 *v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    uint32_t v5;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_3c;
    uint32_t local_34;
    uint32_t local_30;
    uint64_t local_2c;
    uint64_t local_20;
    uint16_t local_18;
    uint32_t local_14;
    uint64_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0x8_64 == 0) {
        v1 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
        local_18 = 0;
        local_14 = 0xffffffff;
        local_2c = 1;
        local_10 = 0;
        local_30 = 0;
        local_20 = 0;
        v2 = (void *)(uint64_t)v1->vt;
        local_48 = a2;
        local_3c = (uint64_t)&local_30;
        local_40 = 0xffffffff;
        local_34 = 2;
        v3 = ((struct class_141f23b68_vtbl *)v2)->vf3__purecall(v1, &local_48, (void *)this + 8, 1) /* likely */;
        if ((uint32_t)v3 == 1) {
            v4 = (void *)this->f0x8_64;
            v5 = (uint32_t)VCALL(v4, 7)(v4, a3, (uint32_t)a4, 1, 100, 0, shadow_0) /* likely */;
            if (v5 != 1) {
                v6 = (void *)this->f0x8_64;
                VCALL(v6, 1)(v6) /* likely */;
                this->f0x8_64 = 0;
            }
            v3 = v5;
        }
    } else {
        v3 = 1;
    }
    return v3;
}

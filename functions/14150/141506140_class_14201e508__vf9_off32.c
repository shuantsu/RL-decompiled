/* class_14201e508::vf9_off32 @ 0x141506140
 * name: class_14201e508::vf9_off32 (vtable); C name class_14201e508__vf9_off32
 * 167 bytes, 15 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150618b atoi (import)
 *   0x1415061cd sub_141506320
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201e508 (slot 9 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 9 of 0x14201e550 vtable_14201e550 [code]
 * interface:
 *   signature: i8@rax class_14201e508__vf9_off32(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

// 0x141506140 class_14201e508__vf9_off32 (167 bytes)
// likely: the result (heuristic)
int8_t class_14201e508__vf9_off32(struct class_14201a6b0 *this, uint64_t a2, void *a3, uint8_t a4)
{
    void *v1, *v4, *v6, *v7, *v8;
    uint8_t v2, v3, v9;
    uint64_t v5;

    v1 = *(ptr_u *)*(uint64_u *)a3;
    v2 = *(uint8_t *)v1;
    v3 = v2;
    v4 = v1;
    for (;;) {
        if (v2 != 0) {
            if ((uint8_t)(v3 - 48) <= 9) goto continue_141506177;
            if (*(uint8_t *)v4 != 0) {
                v5 = sub_141506320(this, a2, a3, a4);
                return v5;
            }
        }
        v6 = (void *)atoi(v1) /* likely */;
        if ((int32_t)(uint64_t)v6 < 0) {
            v5 = sub_141506320(this, a2, a3, a4);
            return v5;
        }
        if ((int32_t)(uint64_t)v6 >= *(int32_u *)((void *)this + 88)) {
            return ((uint64_t)v6 & 0xffffffffffffff00) | 0;
        }
        v7 = *(ptr_u *)((void *)this + 80);
        v8 = *(ptr_u *)(v7 + ((int64_t)(int32_t)(uint64_t)v6 << 3));
        if (v8 == NULL) {
            v6 = v7;
            return ((uint64_t)v6 & 0xffffffffffffff00) | 0;
        }
        v9 = *(uint8_t *)v8;
        if (v9 != 0 && v9 != 10 && v9 != 1) {
            v5 = 1;
            break;
        }
        v6 = (void *)(uint64_t)v9;
        return ((uint64_t)v6 & 0xffffffffffffff00) | 0;
    continue_141506177:
        v4 = v4 + 1;
        v2 = *(uint8_t *)v4;
        v3 = v2;
    }
    return v5;
}

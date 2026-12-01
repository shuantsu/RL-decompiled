/* class_1420a2590::vf112 @ 0x141907620
 * name: class_1420a2590::vf112 (vtable); C name class_1420a2590__vf112
 * 175 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419076c1 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 112, introduced)
 * vtable slots:
 *   slot 112 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i64@rax class_1420a2590__vf112(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x368_64, f0x370_64, f0x3b8_64 */

// 0x141907620 class_1420a2590__vf112 (175 bytes)
// likely: the result (heuristic)
uint64_t class_1420a2590__vf112(struct class_1420a2590 *this, uint32_t a2)
{
    uint32_t v1, v6;
    int64_t v2;
    void *v3, *v5, *v7;
    uint64_t v4, v8;

    v1 = *(uint32_u *)(this->f0x3b8_64 + ((uint64_t)a2 << 2));
    if ((*(uint8_t *)(this->f0x278_64 + ((uint64_t)v1 << 1)) & 5) != 1) {
        return 0;
    }
    v2 = (int64_t)(this->f0x370_64 - this->f0x368_64) / 40;
    if ((uint32_t)v2 == 0) {
        return 0;
    }
    v3 = (void *)this->f0x368_64;
    v4 = 0;
    for (;;) {
        v5 = v3 + (uint64_t)(uint32_t)v4 * 40;
        if (*(uint32_u *)(v5 + 12) == v1) break;
        v6 = (uint32_t)v4 + 1;
        if (v6 >= (uint32_t)v2) {
            return 0;
        }
        v4 = v6;
    }
    v7 = *(ptr_u *)(v5 + 32);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = VCALL(v7, 8)(v7, v2, v4, v3) /* likely */;
    }
    return v8;
}

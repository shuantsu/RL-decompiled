/* class_141e5f708::vf8 @ 0x140e4c460
 * name: class_141e5f708::vf8 (vtable); C name class_141e5f708__vf8
 * 103 bytes, 7 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4c469 sub_1405c1700
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141e5f708 (slot 8, overrides sub_1405c1700; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141e5f708 vtable_141e5f708 [code]
 *   slot 8 of 0x141eb7078 vtable_141eb7078 [code]
 *   slot 8 of 0x141eb7720 vtable_141eb7720 [code]
 *   slot 8 of 0x141eb7dc8 vtable_141eb7dc8 [code]
 *   slot 8 of 0x141eb8480 vtable_141eb8480 [code]
 *   slot 8 of 0x141eb8b38 vtable_141eb8b38 [code]
 *   slot 8 of 0x141eb9b08 vtable_141eb9b08 [code]
 *   slot 8 of 0x141eba1b0 vtable_141eba1b0 [code]
 * interface:
 *   signature: i64@rax class_141e5f708__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e5f708; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_32, f0x28c_64 */

// 0x140e4c460 class_141e5f708__vf8 (103 bytes)
// likely: the result (heuristic)
uint64_t class_141e5f708__vf8(struct class_141e5f708 *this)
{
    int32_t v1;
    uint64_t v2, v5;
    int64_t v3;
    void *v4;

    sub_1405c1700((struct class_141b7eaa0 *)this);
    v1 = this->f0x280_32 - 1;
    if (v1 < 0) {
        return v1;
    }
    v2 = (int64_t)v1 * 304;
    v3 = v1;
    do {
        v4 = (void *)this->f0x278_64;
        if (*(uint32_u *)&g_1423c1728 == 0) goto continue_140e4c4b4;
        v5 = (uint64_t)v4 + v2 + 16;
        if (*(uint64_u *)v5 == 0) {
            *(uint64_u *)v5 = this->f0x28c_64;
        }
    continue_140e4c4b4:
        v3 = v3 - 1;
        v2 = v2 - 304;
    } while (v3 > -1);
    return v3;
}

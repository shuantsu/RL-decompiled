/* class_141d42218::vf61 @ 0x140afc2f0
 * name: class_141d42218::vf61 (vtable); C name class_141d42218__vf61
 * 157 bytes, 11 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afc312 sub_140aae830
 *   0x140afc35a (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fc140 g_1422fc140 arg
 *   0x1424f1f14 g_1424f1f14 read 4
 * class: class_141d42218 (slot 61, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 61 of 0x141d42218 vtable_141d42218 [code]
 *   slot 61 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 61 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: i32@rax class_141d42218__vf61(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x288_32 */

// 0x140afc2f0 class_141d42218__vf61 (157 bytes)
// likely: the result (heuristic)
int32_t class_141d42218__vf61(struct class_141d42218 *this)
{
    uint64_t v1, v2, v7;
    uint32_t v3;
    int32_t v4, v8;
    void *v5, *v6;

    v1 = sub_140aae830(&g_1422fc140, this);
    if ((int32_t)this->f0x288_32 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + this->f0x280_64);
        if (v5 == NULL) goto continue_b8;
        v6 = *(ptr_u *)v5;
        if (*(uint32_u *)&g_1424f1f14 == 0 || (uint32_t)v1 != 0) {
            v7 = 0;
        } else {
            v7 = 1;
        }
        v3 = v3 + (uint32_t)VTCALL(v6, 46)(v5, v7) /* likely */;
    continue_b8:
        v8 = v4 + 1;
        v2 = v2 + 8;
        v4 = v8;
    } while (v4 < (int32_t)this->f0x288_32);
    return v3;
}

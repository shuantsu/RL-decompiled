/* class_141d4e8b0::vf107 @ 0x140b160d0
 * name: class_141d4e8b0::vf107 (vtable); C name class_141d4e8b0__vf107
 * 135 bytes, 4 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b160e8 (indirect)
 *   0x140b160f3 sub_14038f5c0
 *   0x140b16110 memset (import)
 *   0x140b16118 class_141d30380::class_141d30380
 *   0x140b16141 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d30380 g_141d30380 stored
 * class: class_141d4e8b0 (slot 107, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 107 of 0x141d4e520 vtable_141d4e520 [code]
 *   slot 107 of 0x141d4e8b0 vtable_141d4e8b0 [code]
 * interface:
 *   signature: i64@rax class_141d4e8b0__vf107(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d4e8b0; /* likely: a class, its layout is in types.h */

struct class_141d30380; /* likely: a class, its layout is in types.h */

// 0x140b160d0 class_141d4e8b0__vf107 (135 bytes)
// likely: the result; parameter a2, a3 (heuristic)
struct class_141d30380 *class_141d4e8b0__vf107(struct class_141d4e8b0 *this, uint64_t a2, uint64_t a3)
{
    struct class_141d30380 *v1;

    this->vt->vf84_DumpTempAllocsToFile(this) /* likely */;
    v1 = (struct class_141d30380 *)sub_14038f5c0(432) /* likely */;
    if (v1 != NULL) {
        memset(v1, 0, 432) /* likely */;
        class_141d30380__ctor(v1);
        v1->vt = (void *)&g_141d30380;
    }
    v1->vt->vf4(v1, a2, a3, 1) /* likely */;
    return v1;
}

/* class_14205c288::vf28 @ 0x1416b7260
 * name: class_14205c288::vf28 (vtable); C name class_14205c288__vf28
 * 179 bytes, 17 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b7272 GetKeyboardLayout (import)
 *   0x1416b7300 sub_141374040
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffec98 "Unknown"
 *   0x14205a5b0 "Japanese"
 *   0x14205a5bc "Korean"
 *   0x14205a5c8 "English"
 *   0x14205c280 "Russian"
 *   0x14205c3f0 "Chinese"
 * class: class_14205c288 (slot 28, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 28 of 0x14205c288 vtable_14205c288 [code]
 *   slot 28 of 0x14205c3f8 vtable_14205c3f8 [code]
 *   slot 28 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: i64@rax class_14205c288__vf28(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c288; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

// 0x1416b7260 class_14205c288__vf28 (179 bytes)
// likely: the result (heuristic)
void *class_14205c288__vf28(struct class_14205c288 *this, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = GetKeyboardLayout(0) /* likely */;
    this->f0x90_64 = v1;
    if ((uint16_t)v1 > 1049) {
        if ((uint16_t)v1 == 2052) {
            v2 = (void *)"Chinese";
            sub_141374040(a2, v2);
            return a2;
        }
        if ((uint16_t)v1 == 2057 || (uint16_t)v1 == 3081 || (uint16_t)v1 == 4105) {
            v2 = (void *)"English";
            sub_141374040(a2, v2);
            return a2;
        }
    } else {
        if ((uint16_t)v1 == 1049) {
            v2 = (void *)"Russian";
            sub_141374040(a2, v2);
            return a2;
        }
        if ((uint16_t)v1 == 1028) {
            v2 = (void *)"Chinese";
            sub_141374040(a2, v2);
            return a2;
        }
        if ((uint16_t)v1 == 1033) {
            v2 = (void *)"English";
            sub_141374040(a2, v2);
            return a2;
        }
        if ((uint16_t)v1 == 1041) {
            v2 = (void *)"Japanese";
            sub_141374040(a2, v2);
            return a2;
        }
        if ((uint16_t)v1 == 1042) {
            v2 = (void *)"Korean";
            sub_141374040(a2, v2);
            return a2;
        }
    }
    v2 = (void *)"Unknown";
    sub_141374040(a2, v2);
    return a2;
}

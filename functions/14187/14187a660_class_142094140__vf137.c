/* class_142094140::vf137 @ 0x14187a660
 * name: class_142094140::vf137 (vtable); C name class_142094140__vf137
 * 204 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187a66c sub_14186f5d0
 *   0x14187a6a6 sub_14186f9e0
 *   0x14187a6ba sub_1417b0ec0
 *   0x14187a6ce sub_1417b0ec0
 *   0x14187a6d9 sub_14187a740
 *   0x14187a713 sub_1417b0ec0
 *   0x14187a71e sub_14187a740
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142094140 (slot 137, introduced)
 * vtable slots:
 *   slot 137 of 0x142094140 vtable_142094140 [code]
 * interface:
 *   signature: void class_142094140__vf137(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0xf0_32, f0x178_64 */

struct s_1417b0ec0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417b0ec0_1; /* likely: accessed elsewhere (types.h) */

// 0x14187a660 class_142094140__vf137 (204 bytes)
// likely: that there is no result (heuristic)
void class_142094140__vf137(struct class_142094140 *this)
{
    void *v1;
    uint8_t local_68[28];
    uint8_t local_4c[28];
    uint8_t local_30[40];

    sub_14186f5d0((struct class_1420931d0 *)this);
    v1 = (void *)this->f0x178_64;
    if (v1 == NULL) {
        if (this->f0xf0_32 != 0) {
            sub_14187a740(this, sub_1417b0ec0((void *)this + 184, local_30, (void *)this + 244));
        }
    } else if (this->f0xf0_32 != 0) {
        sub_14187a740(this, sub_1417b0ec0(sub_1417b0ec0(sub_14186f9e0(v1 + 372, local_68), local_4c, (void *)this + 184), local_30, (void *)this + 244));
        return;
    }
    return;
}

/* class_1420150a0::~class_1420150a0 (deleting) @ 0x14144bef0
 * name: class_1420150a0::~class_1420150a0 (deleting) (vtable); C name class_1420150a0__deleting_dtor
 * 109 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144bf0b sub_14135f700
 *   0x14144bf13 class_142011708::~class_142011708
 *   0x14144bf31 (indirect)
 *   0x14144bf4a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420150a0 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x1420150a0 vtable_1420150a0 [code]
 * interface:
 *   signature: i64@rax class_1420150a0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420150a0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14144bef0 class_1420150a0__deleting_dtor (109 bytes)
// likely: the result (heuristic)
struct class_1420150a0 *class_1420150a0__deleting_dtor(struct class_1420150a0 *this, uint8_t a2)
{
    struct s_14135f700_0 *v1;
    void *v2;

    v1 = (struct s_14135f700_0 *)this->f0x88_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    class_142011708__dtor((struct class_142011708 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}

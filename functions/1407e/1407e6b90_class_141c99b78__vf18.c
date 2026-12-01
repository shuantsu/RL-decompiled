/* class_141c99b78::vf18 @ 0x1407e6b90
 * name: class_141c99b78::vf18 (vtable); C name class_141c99b78__vf18
 * 222 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e6bd0 sub_1407874f0
 *   0x1407e6bdc sub_14078ac60
 *   0x1407e6beb sub_1403ab670
 *   0x1407e6c10 sub_1407876d0
 *   0x1407e6c1c sub_14078adc0
 *   0x1407e6c2b sub_1403ab670
 *   0x1407e6c3f (indirect)
 *   0x1407e6c52 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fddf8 g_1424fddf8 read|write 8
 *   0x1424fde00 g_1424fde00 read|write 8
 * class: class_141c99b78 (slot 18, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 18 of 0x141c99b78 vtable_141c99b78 [code]
 * interface:
 *   signature: i64@rax class_141c99b78__vf18(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c99b78; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

struct s_1403ab670_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab670_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1407e6b90 class_141c99b78__vf18 (222 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t class_141c99b78__vf18(struct class_141c99b78 *this, struct s_1403ab670_0 *a2, uint64_t a3)
{
    struct s_1403ab670_0 *v1;
    struct s_1403ab670_1 *v2;
    void *v3;
    uint64_t v4, v6;
    struct s_1403ab670_1 *v5;

    v1 = (struct s_1403ab670_0 *)this->f0xe8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1424fddf8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fddf8 = sub_1407874f0(u"Engine");
        sub_14078ac60();
        v2 = *(ptr_u *)&g_1424fddf8;
    }
    v3 = (void *)sub_1403ab670(v1, v2);
    if (v3 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        v4 = VCALL(v3, 5)(v3, 0, a3, this) /* likely */;
        return v4;
    }
    v5 = *(ptr_u *)&g_1424fde00;
    if (v5 == NULL) {
        *(uint64_u *)&g_1424fde00 = sub_1407876d0(u"Engine");
        sub_14078adc0();
        v5 = *(ptr_u *)&g_1424fde00;
    }
    v6 = sub_1403ab670(a2, v5);
    v4 = VCALL(v3, 5)(v3, v6, a3, this) /* likely */;
    return v4;
}

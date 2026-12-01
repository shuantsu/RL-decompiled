/* sub_14135f210 @ 0x14135f210
 * 288 bytes, 12 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135f225 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14135f248 (indirect)
 *   0x14135f256 class_14200c558::class_14200c558
 *   0x14135f270 (indirect)
 *   0x14135f283 class_14200c6b8::class_14200c6b8
 *   0x14135f2a4 (indirect)
 *   0x14135f2b8 (indirect)
 *   0x14135f2fe (indirect)
 *   0x14135f309 sub_14135f700
 *   0x14135f31d (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142008440 g_142008440 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142008470 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14135f210(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f210_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135f210_1) == 24, "");

struct class_142008470; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32 */

struct class_14200c558; /* likely: a class, its layout is in types.h */

struct class_14200c6b8; /* likely: a class, its layout is in types.h */

struct class_142008440; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_32 */

// 0x14135f210 sub_14135f210 (288 bytes)
// likely: that there is no result (heuristic)
void sub_14135f210(struct class_142008470 *this, struct s_14135f210_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v7;
    uint8_t v3;
    struct class_14200c558 *v4;
    struct class_14200c6b8 *v6;
    struct class_142008440 *v8;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = a2->f0x0_32;
    this->f0x18_32 = v1;
    v2 = *(ptr_u *)&g_14251f348;
    v3 = (uint8_t)(v1 >> 28) & 1;
    v4 = (struct class_14200c558 *)VCALL(v2, 10)(v2, 40, 0) /* likely */;
    if (v4 != NULL) {
        v4 = (struct class_14200c558 *)class_14200c558__ctor(v4, v3);
    }
    this->f0x10_64 = (uint64_t)v4;
    v5 = *(ptr_u *)&g_14251f348;
    v6 = (struct class_14200c6b8 *)VCALL(v5, 10)(v5, 112, 0) /* likely */;
    if (v6 != NULL) {
        v6 = (struct class_14200c6b8 *)class_14200c6b8__ctor(v6, this->f0x10_64, v3);
    }
    this->f0x8_64 = (uint64_t)v6;
    if (v6 == NULL) {
        return;
    }
    this->vt->vf2(this, 9, a2->f0x8_64) /* likely */;
    v7 = *(ptr_u *)&g_14251f348;
    v8 = (struct class_142008440 *)VCALL(v7, 10)(v7, 32, 0) /* likely */;
    if (v8 != NULL) {
        v8->f0x10_32 = 13;
        v8->vt = (void *)&g_141dfa7f0;
        v8->vt = (void *)&g_142008440;
        v8->f0x8_32 = 1;
        v8->f0x18_32 = 0;
    }
    this->vt->vf2(this, 13, v8) /* likely */;
    if (v8 != NULL) {
        sub_14135f700(v8);
    }
    this->vt->vf2(this, 26, a2->f0x10_64) /* likely */;
    return;
}

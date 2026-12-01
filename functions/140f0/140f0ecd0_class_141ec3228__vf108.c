/* class_141ec3228::vf108 @ 0x140f0ecd0
 * name: class_141ec3228::vf108 (vtable); C name class_141ec3228__vf108
 * 371 bytes, 25 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0ed30 sub_14063d250
 *   0x140f0ed3c sub_14063f5e0
 *   0x140f0ed83 sub_14063d1b0
 *   0x140f0ed8f sub_14063f560
 *   0x140f0edd8 sub_14062e1e0
 *   0x140f0ee05 sub_14062e1e0
 *   0x140f0ee1d sub_14062e1e0
 * structure: 15 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb488 g_1424fb488 read|write 8
 *   0x1424fb490 g_1424fb490 read|write 8
 * class: class_141ec3228 (slot 108, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 108 of 0x141ec3228 vtable_141ec3228 [code]
 * interface:
 *   signature: void class_141ec3228__vf108(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c88460::vf93 at 0x140727164, through class_141c88460::vf108 (vf108_DumpTempAllocsToFile)
 */
struct s_140f0ecd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f0ecd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0ecd0_1) == 88, "");

struct class_141ec3228; /* likely: a class, its layout is in types.h; fields used here: f0x3b0_32 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f0ecd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f0ecd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0ecd0_32) == 136, "");

struct s_14062e1e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f0ecd0 class_141ec3228__vf108 (371 bytes)
// likely: that there is no result (heuristic)
void class_141ec3228__vf108(struct class_141ec3228 *this, struct s_140f0ecd0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    bool v3;
    void *v4, *v6;
    struct s_140f0ecd0_32 *v5, *v7;
    struct s_14062e1e0_0 *v8, *v11;
    struct s_14062e1e0_0 *v9, *v10;

    v1 = ((uint32_t)(a4 - 1) & 0xfffffffd) == 0;
    v2 = a5 == 0 ? v1 : v1 ^ 1;
    if (v2 == (this->f0x3b0_32 & 1)) {
        return;
    }
    v3 = a2 == NULL;
    if (v3) {
        this->f0x3b0_32 = (this->f0x3b0_32 & 0xfffffffe) | v2;
        return;
    }
    v4 = *(ptr_u *)&g_1424fb490;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424fb490 = sub_14063d250(u"Engine");
        sub_14063f5e0();
        v4 = *(ptr_u *)&g_1424fb490;
        if (v4 == NULL) goto L_b15;
    }
    v5 = (struct s_140f0ecd0_32 *)a2->f0x50_64;
    while (v5 != NULL) {
        if (v5 == v4) goto L_b15;
        v5 = (struct s_140f0ecd0_32 *)v5->f0x80_64;
    }
    if (v3) {
        this->f0x3b0_32 = (this->f0x3b0_32 & 0xfffffffe) | v2;
        return;
    }
    v6 = *(ptr_u *)&g_1424fb488;
    if (v6 == NULL) {
        *(uint64_u *)&g_1424fb488 = sub_14063d1b0(u"Engine");
        sub_14063f560();
        v6 = *(ptr_u *)&g_1424fb488;
        if (v6 == NULL) goto L_b18;
    }
    v7 = (struct s_140f0ecd0_32 *)a2->f0x50_64;
    if (v7 == NULL) {
        this->f0x3b0_32 = (this->f0x3b0_32 & 0xfffffffe) | v2;
        return;
    }
    while (v7 != v6) {
        v7 = (struct s_140f0ecd0_32 *)v7->f0x80_64;
        if (v7 == NULL) {
            this->f0x3b0_32 = (this->f0x3b0_32 & 0xfffffffe) | v2;
            return;
        }
    }
L_b18:
    v8 = (void *)a2 + 672;
    if (v2 == 0) {
        v9 = (void *)this + 584;
    } else {
        sub_14062e1e0((void *)this + 584, v8);
        v9 = (void *)this + 224;
    }
    sub_14062e1e0(v8, v9);
    this->f0x3b0_32 = (this->f0x3b0_32 & 0xfffffffe) | v2;
    return;
L_b15:
    v10 = (void *)this + 584;
    if (v2 == 0) {
        v11 = (void *)a2 + 632;
    } else {
        sub_14062e1e0(v10, (void *)a2 + 632);
        v10 = (void *)this + 224;
        v11 = (void *)a2 + 632;
    }
    sub_14062e1e0(v11, v10);
    this->f0x3b0_32 = (this->f0x3b0_32 & 0xfffffffe) | v2;
    return;
}

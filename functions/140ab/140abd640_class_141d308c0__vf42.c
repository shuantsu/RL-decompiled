/* class_141d308c0::vf42 @ 0x140abd640
 * name: class_141d308c0::vf42 (vtable); C name class_141d308c0__vf42
 * 253 bytes, 15 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419db920
 * calls:
 *   0x140abd669 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140abd67b (indirect)
 *   0x140abd6b5 sub_14038f5c0
 *   0x140abd6cb class_141d471c0::class_141d471c0
 *   0x140abd6e4 (indirect)
 *   0x140abd6fe (indirect)
 *   0x140abd733 sub_140b299f0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d308c0 (slot 42, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 42 of 0x141d308c0 vtable_141d308c0 [code]
 * interface:
 *   signature: i64@rax class_141d308c0__vf42(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d308c0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x1b8_64, f0x1c0_32 */

struct s_140abd640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ab9220_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abd640_32) == 112, "");

struct s_140abd640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* pointer */
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abd640_33) == 668, "");

struct class_141d471c0; /* likely: a class, its layout is in types.h */

struct s_140ab9220_1; /* likely: accessed elsewhere (types.h) */

// 0x140abd640 class_141d308c0__vf42 (253 bytes)
// likely: the result (heuristic)
uint64_t class_141d308c0__vf42(struct class_141d308c0 *this, uint32_t a2)
{
    struct s_140abd640_32 *v1;
    int32_t v2;
    struct s_140abd640_33 *v3;
    uint64_t v4;
    struct class_141d471c0 *v5;
    struct class_141d471c0 *v6;

    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140abd640_32 *)this->f0x20_64;
    if ((uint32_t)this->vt->vf41(this, v1) /* likely */ == 0) {
        return 0;
    }
    v2 = this->f0x1c0_32;
    if (v2 == -1) {
        return 0;
    }
    v3 = (struct s_140abd640_33 *)this->f0x10_64;
    if (v2 >= (int32_t)v3->f0x298_32) {
        return 0;
    }
    v4 = *(uint64_u *)(v3->f0x290_64 + ((int64_t)v2 << 3));
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct class_141d471c0 *)sub_14038f5c0(576) /* likely */;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct class_141d471c0 *)class_141d471c0__ctor(v5, v1->f0x68_64);
    }
    if ((uint32_t)this->vt->vf55(this, (void *)v6 + 184) /* likely */ != 0) {
        sub_140b299f0(v6, a2, this, this->f0x1b8_64, v4, 0) /* likely */;
        return (uint64_t)v6;
    }
    if (v6 != NULL) {
        v6->vt->vf0_deleting_dtor(v6, 1) /* likely */;
    }
    return 0;
}

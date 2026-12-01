/* class_141d30700::vf42 @ 0x140abd8d0
 * name: class_141d30700::vf42 (vtable); C name class_141d30700__vf42
 * 412 bytes, 12 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140abd8f9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140abd90b (indirect)
 *   0x140abd91e sub_14038f5c0
 *   0x140abd93b class_141d301d8::class_141d301d8
 *   0x140abda2a (indirect)
 *   0x140abda44 (indirect)
 *   0x140abda62 sub_140b29c50
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d302e8 g_141d302e8 stored
 *   0x141d302f0 g_141d302f0 stored
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d30700 (slot 42, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 42 of 0x141d30700 vtable_141d30700 [code]
 * interface:
 *   signature: i64@rax class_141d30700__vf42(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30700; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_140abd8d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b0f1f0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abd8d0_32) == 112, "");

struct class_141d302f0; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_64, f0xe0_32, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64, f0x118_32, f0x11c_32, f0x120_64, f0x128_64, f0x130_64, f0x138_32, f0x140_8, … (27 in all) */

struct s_140b0f1f0_1; /* likely: accessed elsewhere (types.h) */

// 0x140abd8d0 class_141d30700__vf42 (412 bytes)
// likely: the result (heuristic)
uint64_t class_141d30700__vf42(struct class_141d30700 *this, uint32_t a2)
{
    struct s_140abd8d0_32 *v1;
    struct class_141d302f0 *v2;
    bool v3;

    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140abd8d0_32 *)this->f0x20_64;
    if ((uint32_t)this->vt->vf41(this, v1) /* likely */ == 0) {
        return 0;
    }
    v2 = (struct class_141d302f0 *)sub_14038f5c0(424) /* likely */;
    v3 = v2 == NULL;
    if (!v3) {
        class_141d301d8__ctor((struct class_141d301d8 *)v2, v1->f0x68_64);
        v2->vt = (void *)&g_141d302f0;
        v2->f0xd8_64 = 0;
        v2->f0xe0_32 = 0;
        v2->f0xe8_64 = 0;
        v2->f0xf0_64 = 0;
        v2->f0xf8_64 = 0;
        v2->f0x100_64 = 0;
        v2->f0x108_64 = 0;
        v2->f0x110_64 = 0;
        v2->f0x118_32 = 0x3f800000;
        v2->f0x11c_32 = 0x3f800000;
        v2->f0x120_64 = 0x3f800000;
        v2->f0x128_64 = 0;
        v2->f0x130_64 = 0;
        v2->f0x138_32 = 0;
        v2->f0x140_8 = 0;
        v2->f0x144_64 = 0;
        v2->f0x14c_64 = 1;
        v2->f0x154_8 = 0;
        v2->f0x158_64 = 0;
        v2->f0x160_64 = 0;
        v2->f0x168_32 = 0;
        v2->f0x16c_8 = 0;
        v2->f0x188_64 = 0;
        v2->f0xd0_64 = (uint64_t)&g_141d302e8;
        v2->f0x190_64 = 0;
        v2->f0x198_64 = 0;
        v2->f0x1a0_64 = 0;
    }
    if ((uint32_t)this->vt->vf55(this, (void *)v2 + 208) /* likely */ != 0) {
        sub_140b29c50(v2, a2);
        return (uint64_t)v2;
    }
    if (!v3) {
        v2->vt->vf0_deleting_dtor(v2, 1) /* likely */;
    }
    return 0;
}

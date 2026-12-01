/* class_141d2e9e0::vf42 @ 0x140aae5c0
 * name: class_141d2e9e0::vf42 (vtable); C name class_141d2e9e0__vf42
 * 308 bytes, 14 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aae5e9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140aae5fb (indirect)
 *   0x140aae62e sub_14038f5c0
 *   0x140aae647 class_141d2e888::class_141d2e888
 *   0x140aae689 class_141d2e950::class_141d2e950
 *   0x140aae6b2 (indirect)
 *   0x140aae6cc (indirect)
 *   0x140aae6ea sub_140b29970
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d2e958 g_141d2e958 stored
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d2e9e0 (slot 42, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 42 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 * interface:
 *   signature: i64@rax class_141d2e9e0__vf42(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x120_32, f0x124_32 */

struct s_140aae5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ab9220_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aae5c0_32) == 112, "");

struct class_141d2e958; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_32, f0x220_64, f0x228_32 */

struct s_140ab9220_1; /* likely: accessed elsewhere (types.h) */

// 0x140aae5c0 class_141d2e9e0__vf42 (308 bytes)
// likely: the result (heuristic)
uint64_t class_141d2e9e0__vf42(struct class_141d2e9e0 *this, uint32_t a2)
{
    struct s_140aae5c0_32 *v1;
    struct class_141d2e958 *v2;

    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140aae5c0_32 *)this->f0x20_64;
    if ((uint32_t)this->vt->vf41(this, v1) /* likely */ == 0 || this->f0x124_32 > 2048 || this->f0x120_32 > 0x2f00) {
        return 0;
    }
    v2 = (struct class_141d2e958 *)sub_14038f5c0(560) /* likely */;
    if (v2 != NULL) {
        class_141d2e888__ctor((struct class_141d2e888 *)v2, v1->f0x68_64);
        v2->f0x18_32 = 0;
        v2->f0x20_64 = 0;
        v2->f0x88_64 = 0;
        v2->f0x90_64 = 0;
        v2->f0xa8_32 = v2->f0xa8_32 & 0xfffffffe;
        v2->f0x98_64 = 0;
        v2->f0xa0_64 = 0;
        v2->vt = (void *)&g_141d2e958;
        class_141d2e950__ctor((struct class_141d2e950 *)((uint64_t)v2 + 184));
        v2->f0x220_64 = 0;
        v2->f0x228_32 = 0xffffffff;
    }
    if ((uint32_t)this->vt->vf55(this, (void *)v2 + 184) /* likely */ != 0) {
        sub_140b29970(v2, a2);
        return (uint64_t)v2;
    }
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1) /* likely */;
    }
    return 0;
}

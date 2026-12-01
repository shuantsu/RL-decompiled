/* class_142013bf0::vf6 @ 0x14140d9a0
 * name: class_142013bf0::vf6 (vtable); C name class_142013bf0__vf6
 * 292 bytes, 12 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140d9c2 (indirect)
 *   0x14140da7c sub_14140d080
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c36c g_14200c36c arg
 * class: class_142013bf0 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x142013bf0 vtable_142013bf0 [code]
 * interface:
 *   signature: void class_142013bf0__vf6(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013bf0; /* likely: a class, its layout is in types.h; fields used here: f0xb_8, f0xc_8 */

struct s_14140d9a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140d9a0_1) == 56, "");

struct s_14140d9a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140d9a0_32) == 24, "");

struct s_14140d9a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* struct class_3892 * */
    uint64_t f0x20_64; /* struct class_3892 * */
    uint64_t f0x28_64; /* struct class_3892 * */
    uint64_t f0x30_64; /* struct class_3892 * */
    uint64_t f0x38_64; /* struct class_3892 * */
    uint64_t f0x40_64; /* struct class_3892 * */
    uint64_t f0x48_64; /* struct class_3892 * */
    uint64_t f0x50_64; /* struct class_3892 * */
    uint64_t f0x58_64; /* struct class_3892 * */
    uint64_t f0x60_64; /* struct class_3892 * */
    uint8_t _pad_0x68[1];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140d9a0_33) == 106, "");

struct s_14140d9a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct class_3892 * */
    uint64_t f0x20_64; /* struct class_3892 * */
    uint64_t f0x28_64; /* struct class_3892 * */
    uint64_t f0x30_64; /* struct class_3892 * */
    uint64_t f0x38_64; /* struct class_3892 * */
    uint64_t f0x40_64; /* struct class_3892 * */
    uint64_t f0x48_64; /* struct class_3892 * */
    uint64_t f0x50_64; /* struct class_3892 * */
    uint64_t f0x58_64; /* struct class_3892 * */
    uint64_t f0x60_64; /* struct class_3892 * */
    uint8_t f0x68_8;
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140d9a0_34) == 106, "");

// 0x14140d9a0 class_142013bf0__vf6 (292 bytes)
// likely: that there is no result (heuristic)
void class_142013bf0__vf6(struct class_142013bf0 *this, struct s_14140d9a0_1 *a2, uint32_t a3)
{
    int64_t v1, v5;
    uint16_t v2;
    void *v3;
    uint64_t v4, v6;
    struct s_14140d9a0_33 *v7;
    struct s_14140d9a0_34 *v8;

    this->vt->vf7_DumpTempAllocsToFile(this, &g_14200c36c) /* likely */;
    v1 = a2->f0x30_64;
    v2 = ((uint16_t)this->f0xc_8 << 8) | this->f0xb_8;
    if (v1 >= 1) {
        v3 = (void *)a2->f0x28_64;
        v4 = 0;
        do {
            v5 = v1 >> 1;
            v6 = v5 + v4;
            if (v2 >= *(int32_u *)(*(uint64_u *)(v3 + (v6 << 3)) + 20)) {
                v1 = v1 + (-1 - v5);
                v4 = v6 + 1;
            } else {
                v1 = v5;
            }
        } while (v1 > 0);
        if (v4 != 0) {
            v7 = *(ptr_u *)(v3 + (v4 << 3) - 8);
            if (v7->f0x14_32 == v2 && v7 != NULL) {
                if ((v7->f0x69_8 & 2) == 0) {
                    v7->f0x60_64 = (uint64_t)this;
                    v7->f0x58_64 = (uint64_t)this;
                    v7->f0x50_64 = (uint64_t)this;
                    v7->f0x48_64 = (uint64_t)this;
                    v7->f0x40_64 = (uint64_t)this;
                    v7->f0x38_64 = (uint64_t)this;
                    v7->f0x30_64 = (uint64_t)this;
                    v7->f0x28_64 = (uint64_t)this;
                    v7->f0x20_64 = (uint64_t)this;
                    v7->f0x18_64 = (uint64_t)this;
                    v7->f0x10_32 = a3;
                    v7->f0x69_8 = v7->f0x69_8 | 1;
                    return;
                }
            }
        }
    }
    v8 = (struct s_14140d9a0_34 *)sub_14140d080(a2, v2);
    v8->f0x68_8 = 0;
    v8->f0x60_64 = (uint64_t)this;
    v8->f0x58_64 = (uint64_t)this;
    v8->f0x50_64 = (uint64_t)this;
    v8->f0x48_64 = (uint64_t)this;
    v8->f0x40_64 = (uint64_t)this;
    v8->f0x38_64 = (uint64_t)this;
    v8->f0x30_64 = (uint64_t)this;
    v8->f0x28_64 = (uint64_t)this;
    v8->f0x20_64 = (uint64_t)this;
    v8->f0x18_64 = (uint64_t)this;
    v8->f0x10_32 = a3;
    v8->f0x69_8 = v8->f0x69_8 | 1;
    return;
}

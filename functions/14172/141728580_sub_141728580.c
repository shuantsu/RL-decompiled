/* sub_141728580 @ 0x141728580
 * 316 bytes, 12 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417285af (indirect)
 *   0x1417285bb (indirect)
 *   0x141728608 (indirect)
 *   0x141728656 sub_141728820
 *   0x141728660 sub_141728730
 * tail calls:
 *   (through a pointer)
 *   sub_1417287f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206e9c0 "..\\..\\src\\ExtensionQuickLoad.cpp"
 *   0x14206ea48 "Cannot accelerate while tracking."
 * class: ExtensionQuickLoad (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141728580(i64 a0@rcx, i8 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionQuickLoad; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_8, f0x29_8, f0x40_64, f0x48_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64 */

struct s_141728580_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141728580_32) == 24, "");

struct s_141728820_0; /* likely: accessed elsewhere (types.h) */

// 0x141728580 sub_141728580 (316 bytes)
// likely: that there is no result (heuristic)
void sub_141728580(struct ExtensionQuickLoad *this, uint8_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    void *v1, *v2, *v3, *v4, *v7;
    uint64_t v5, v9, v10;
    struct s_141728580_32 *v6;
    struct s_141728820_0 *v8;
    uint64_t local_18;

    if (a2 == 0) {
        if (this->f0x29_8 != 0) {
            this->f0x48_64 = this->f0x40_64;
            this->f0x20_32 = this->f0x24_32;
            this->f0x78_64 = 0;
            this->f0x29_8 = 0;
            this->f0x58_64 = 0;
            this->f0x60_64 = 0;
            this->f0x68_64 = 0;
        }
    } else {
        if (this->f0x29_8 != 0) {
            return;
        }
        if (this->f0x28_8 != 0) {
            v1 = (void *)this->f0x18_64;
            v2 = (void *)VCALL(v1, 34)(v1) /* likely */;
            v3 = (void *)VCALL(v2, 2)(v2) /* likely */;
            a5 = 270;
            VCALL(v3, 0)(v3, 4, "Cannot accelerate while tracking.", "..\\..\\src\\ExtensionQuickLoad.cpp") /* likely */; return;
        }
        if (a3 != 0) {
            v4 = (void *)this->f0x10_64;
            v5 = a3;
            v6 = (struct s_141728580_32 *)VCALL(v4, 3)(v4, v5 + 32) /* likely */;
            v7 = (void *)v6 + 32;
            this->f0x58_64 = (uint64_t)v7;
            this->f0x68_64 = (uint64_t)v7 + v5;
            this->f0x60_64 = (uint64_t)v7;
            v6->f0x0_64 = (uint64_t)v7;
            v6->f0x8_64 = this->f0x68_64;
            v6->f0x10_64 = 0;
            v8 = (struct s_141728820_0 *)this->f0x70_64;
            this->f0x78_64 = (uint64_t)v6;
            if (v8 != NULL) {
                v9 = v6->f0x0_64;
                v10 = v6->f0x8_64 - 1;
                local_18 = (uint64_t)v6;
                sub_141728820(v8, &local_18, v9, v10);
            }
            sub_141728730(this, a4);
            this->f0x24_32 = this->f0x20_32;
            this->f0x20_32 = a5;
            this->f0x29_8 = 1;
            sub_1417287f0(this); return;
        }
    }
    return;
}

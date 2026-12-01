/* class_142080e98::class_142080e98 (2) @ 0x14180bc00
 * name: class_142080e98::class_142080e98 (2) (vtable); C name class_142080e98__ctor_2
 * 209 bytes, 5 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180bc37 (indirect)
 *   0x14180bcb1 CreateThread (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142080e98 g_142080e98 stored
 *   0x1423ab978 g_1423ab978 read|write 4
 *   0x1423ab980 g_1423ab980 read 1
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_142080e98 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142080e98__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080e98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14180bc00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180bc00_32) == 32, "");

// 0x14180bc00 class_142080e98__ctor_2 (209 bytes)
// likely: the result (heuristic)
struct class_142080e98 *class_142080e98__ctor_2(struct class_142080e98 *this, uint64_t a2, uint64_t a3)
{
    void *v1;
    struct s_14180bc00_32 *v2;
    uint64_t v3, v5;
    uint32_t v4;

    this->vt = (void *)&g_142080e98;
    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct s_14180bc00_32 *)VCALL(v1, 2)(v1, 32, 462) /* likely */;
    this->f0x8_64 = (uint64_t)v2;
    v2->f0x0_64 = 0;
    *(uint32_u *)(this->f0x8_64 + 12) = 0;
    *(uint32_u *)(this->f0x8_64 + 8) = 0;
    *(uint64_u *)(this->f0x8_64 + 16) = a2;
    *(uint64_u *)(this->f0x8_64 + 24) = a3;
    v3 = this->f0x8_64 + 12;
    if (*(uint32_u *)v3 == 0) {
        *(uint32_u *)v3 = 1;
        if (*(uint8_t *)&g_1423ab980 != 0) {
            v4 = *(uint32_u *)&g_1423ab978;
            *(uint32_u *)&g_1423ab978 = v4 << 1 > 0x100000 ? 0x80000 : v4;
        }
        v5 = CreateThread(0, 0x100000, sub_14180bf90, this, 0, 0) /* likely */;
        *(uint64_u *)this->f0x8_64 = v5;
    }
    return this;
}

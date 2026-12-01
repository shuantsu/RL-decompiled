/* class_142070868::~class_142070868 @ 0x14173df10
 * name: class_142070868::~class_142070868 (vtable); C name class_142070868__dtor
 * 197 bytes, 10 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173df7a sub_14135f720
 *   0x14173df97 (indirect)
 *   0x14173dfa9 sub_1413793c0
 * tail calls:
 *   class_142010d80::~class_142010d80
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142070868 g_142070868 stored
 *   0x142070c38 g_142070c38 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142070868 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142070868__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14173df10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173df10_32) == 16, "");

// 0x14173df10 class_142070868__dtor (197 bytes)
// likely: that there is no result (heuristic)
void class_142070868__dtor(struct class_142070868 *this)
{
    void *v1, *v4, *v5, *v6, *v8;
    uint64_t v2, v3, v10;
    struct s_14135f720_0 *v7;
    struct s_14173df10_32 *v9;

    this->vt = (void *)&g_142070868;
    this->f0x18_64 = (uint64_t)&g_142070c38;
    v1 = (void *)this + 352;
    v2 = 4;
    do {
        v3 = *(uint64_u *)(v1 - 16);
        v4 = v1 - 32;
        v5 = v1 - 24;
        v6 = (void *)(*(uint64_u *)v5 - 16 + (v3 << 4));
        while (v3 != 0) {
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                sub_14135f720(v7);
            }
            v6 = v6 - 16;
            v3 = v3 - 1;
        }
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, *(uint64_u *)v5) /* likely */;
        v9 = *(ptr_u *)v4;
        if (v9 == NULL) goto continue_b8;
        v10 = v9->f0x8_64;
        v9->f0x8_64 = v10 - 1;
        if (v10 == 1) {
            sub_1413793c0(v9);
        }
    continue_b8:
        v1 = v4;
        v2 = v2 - 1;
    } while (v2 != 0);
    class_142010d80__dtor((struct class_142010d80 *)this); return;
}

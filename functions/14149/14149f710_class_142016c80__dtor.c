/* class_142016c80::~class_142016c80 @ 0x14149f710
 * name: class_142016c80::~class_142016c80 (vtable); C name class_142016c80__dtor
 * 196 bytes, 13 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149f735 sub_14140e7a0
 *   0x14149f775 sub_14135f700
 *   0x14149f787 (indirect)
 *   0x14149f7a4 (indirect)
 *   0x14149f7b4 (indirect)
 * tail calls:
 *   class_14200d698::~class_14200d698
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016c80 g_142016c80 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142016c80 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142016c80__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016c80; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

struct s_14149f710_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149f710_32) == 16, "");

struct s_14149f710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149f710_33) == 32, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14149f710 class_142016c80__dtor (196 bytes)
// likely: that there is no result (heuristic)
void class_142016c80__dtor(struct class_142016c80 *this)
{
    struct s_14149f710_32 *v1;
    uint64_t v2, v3;
    struct s_14149f710_33 *v4;
    struct s_14135f700_0 *v5;
    void *v6, *v7, *v8;

    this->vt = (void *)&g_142016c80;
    if ((int8_t)this->f0x8_8 > -1) {
        class_14200d698__dtor((struct class_14200d698 *)this); return;
    }
    v1 = (struct s_14149f710_32 *)sub_14140e7a0((void *)this + 8);
    if (v1 == NULL) {
        class_14200d698__dtor((struct class_14200d698 *)this); return;
    }
    v2 = v1->f0x8_64;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1->f0x0_64 + (v3 << 3));
            if (v4 == NULL) goto continue_b8;
            v5 = (struct s_14135f700_0 *)v4->f0x18_64;
            if (v5 != NULL) {
                sub_14135f700(v5);
            }
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v4) /* likely */;
        continue_b8:
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    v7 = *(ptr_u *)&g_14251f348;
    VCALL(v7, 12)(v7, v1->f0x0_64) /* likely */;
    v8 = *(ptr_u *)&g_14251f348;
    VCALL(v8, 12)(v8, v1) /* likely */;
    class_14200d698__dtor((struct class_14200d698 *)this); return;
}

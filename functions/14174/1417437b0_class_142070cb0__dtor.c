/* class_142070cb0::~class_142070cb0 @ 0x1417437b0
 * name: class_142070cb0::~class_142070cb0 (vtable); C name class_142070cb0__dtor
 * 294 bytes, 22 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417437f6 sub_14135f720
 *   0x141743813 sub_14135f720
 *   0x141743838 sub_141742ac0
 *   0x141743840 sub_141742ac0
 *   0x141743852 (indirect)
 *   0x141743866 sub_14135f720
 *   0x14174386f sub_141742ac0
 *   0x141743878 sub_141742ac0
 *   0x141743898 (indirect)
 *   0x1417438a3 sub_14135f720
 *   0x1417438ac sub_141742ac0
 *   0x1417438ba sub_14135f720
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142070ca0 g_142070ca0 stored
 *   0x142070cb0 g_142070cb0 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142070cb0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142070cb0__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070cb0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x30_64, f0x38_64, f0x58_64, f0x68_64, f0x70_64 */

struct s_1417437b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1417437b0_32 * */
    uint64_t f0x30_64; /* struct s_14135f720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417437b0_32) == 56, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1417437b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1417437b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417437b0_33) == 24, "");

// 0x1417437b0 class_142070cb0__dtor (294 bytes)
// likely: that there is no result (heuristic)
void class_142070cb0__dtor(struct class_142070cb0 *this)
{
    struct s_1417437b0_32 *v1;
    struct s_14135f720_0 *v2;
    struct s_14135f720_0 *v3, *v7;
    struct s_1417437b0_33 *v4, *v5;
    void *v6, *v8;
    struct s_14135f720_0 *v9;
    struct s_14135f720_0 *v10;

    v1 = (struct s_1417437b0_32 *)this->f0x70_64;
    this->vt = (void *)&g_142070cb0;
    while (v1 != NULL) {
        v1->f0x20_64 = 0;
        v1 = (struct s_1417437b0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
        v2 = (struct s_14135f720_0 *)v1->f0x30_64;
        if (v2 != NULL) {
            sub_14135f720(v2);
        }
        v1->f0x30_64 = 0;
    }
    if (this->f0x68_64 != 0) {
        v3 = (struct s_14135f720_0 *)this->f0x68_64;
        if (v3 != NULL) {
            sub_14135f720(v3);
        }
        this->f0x68_64 = 0;
    }
    v4 = (struct s_1417437b0_33 *)this->f0x58_64;
    while (v4 != NULL) {
        v5 = (struct s_1417437b0_33 *)v4->f0x10_64;
        sub_141742ac0((void *)v4 + 8);
        sub_141742ac0(v4);
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v4) /* likely */;
        v4 = v5;
    }
    v7 = (struct s_14135f720_0 *)this->f0x68_64;
    if (v7 != NULL) {
        sub_14135f720(v7);
    }
    sub_141742ac0((void *)this + 80);
    sub_141742ac0((void *)this + 72);
    v8 = (void *)this->f0x38_64;
    this->vt = (void *)&g_142070ca0;
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, 1) /* likely */;
    }
    v9 = (struct s_14135f720_0 *)this->f0x30_64;
    if (v9 != NULL) {
        sub_14135f720(v9);
    }
    sub_141742ac0((void *)this + 24);
    v10 = (struct s_14135f720_0 *)this->f0x10_64;
    if (v10 != NULL) {
        sub_14135f720(v10);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}

/* class_142016120::~class_142016120 @ 0x1414718f0
 * name: class_142016120::~class_142016120 (vtable); C name class_142016120__dtor
 * 346 bytes, 25 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147190a sub_141471e10
 *   0x141471916 sub_141471e10
 *   0x141471968 (indirect)
 *   0x14147197d sub_141471e10
 *   0x141471986 sub_141471e10
 *   0x14147198f sub_141471e10
 *   0x1414719e2 (indirect)
 *   0x141471a32 (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016120 g_142016120 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142016120 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142016120__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016120; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0xa8_64 */

struct s_1414718f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414718f0_32) == 16, "");

struct s_1414718f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414718f0_33) == 16, "");

struct s_1414718f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414718f0_34) == 16, "");

// 0x1414718f0 class_142016120__dtor (346 bytes)
// likely: that there is no result (heuristic)
void class_142016120__dtor(struct class_142016120 *this)
{
    struct s_1414718f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v9, v10, v11, v14, v15, v16, v17;
    void *v6, *v12, *v18;
    struct s_1414718f0_33 *v7;
    struct s_1414718f0_34 *v13;

    this->vt = (void *)&g_142016120;
    sub_141471e10((void *)this + 216);
    sub_141471e10((void *)this + 176);
    v1 = (struct s_1414718f0_32 *)this->f0xa8_64;
    if (v1 != NULL) {
        v2 = 0;
        v3 = v1->f0x8_64 + 1;
        do {
            v4 = v2 + this->f0xa8_64 + 16;
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v2 = v2 + 24;
            v3 = v3 - 1;
        } while (v3 != 0);
        v5 = this->f0xa8_64;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v5) /* likely */;
        }
        this->f0xa8_64 = 0;
    }
    sub_141471e10((void *)this + 128);
    sub_141471e10((void *)this + 88);
    sub_141471e10((void *)this + 48);
    v7 = (struct s_1414718f0_33 *)this->f0x28_64;
    if (v7 != NULL) {
        v8 = 0;
        v9 = v7->f0x8_64 + 1;
        do {
            v10 = v8 + this->f0x28_64 + 16;
            if (*(uint64_u *)v10 != -2) {
                *(uint64_u *)v10 = 0xfffffffffffffffe;
            }
            v8 = v8 + 32;
            v9 = v9 - 1;
        } while (v9 != 0);
        v11 = this->f0x28_64;
        if (v11 != 0) {
            v12 = *(ptr_u *)&g_14251f348;
            VCALL(v12, 12)(v12, v11) /* likely */;
        }
        this->f0x28_64 = 0;
    }
    v13 = (struct s_1414718f0_34 *)this->f0x20_64;
    if (v13 == NULL) {
        class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
    }
    v14 = 0;
    v15 = v13->f0x8_64 + 1;
    do {
        v16 = this->f0x20_64 + v14 + 16;
        if (*(uint64_u *)v16 != -2) {
            *(uint64_u *)v16 = 0xfffffffffffffffe;
        }
        v14 = v14 + 32;
        v15 = v15 - 1;
    } while (v15 != 0);
    v17 = this->f0x20_64;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_14251f348;
        VCALL(v18, 12)(v18, v17) /* likely */;
    }
    this->f0x20_64 = 0;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}

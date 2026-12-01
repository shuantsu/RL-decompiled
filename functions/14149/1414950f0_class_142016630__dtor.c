/* class_142016630::~class_142016630 @ 0x1414950f0
 * name: class_142016630::~class_142016630 (vtable); C name class_142016630__dtor
 * 418 bytes, 25 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149511f sub_14148d5f0
 *   0x141495138 sub_1414773c0
 *   0x14149514f sub_141450420
 *   0x141495187 sub_14135f700
 *   0x141495195 sub_14135f720
 *   0x1414951b9 (indirect)
 *   0x1414951db (indirect)
 *   0x1414951eb (indirect)
 *   0x14149520a (indirect)
 *   0x14149521e sub_1413f0ff0
 *   0x141495230 (indirect)
 *   0x141495237 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141495245 sub_14135f720
 *   0x14149525b sub_1413b1650
 *   0x14149526d (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016630 g_142016630 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142016630 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142016630__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016630; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x40_64, f0x48_64, f0x50_64 */

struct s_1414950f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14148d5f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414950f0_32) == 24, "");

struct s_14148d5f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414773c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414950f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_14135f720_0 * */
    uint64_t f0x30_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414950f0_33) == 56, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1414950f0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414950f0_34) == 4, "");

struct s_1414950f0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414950f0_35) == 4, "");

// 0x1414950f0 class_142016630__dtor (418 bytes)
// likely: that there is no result (heuristic)
void class_142016630__dtor(struct class_142016630 *this)
{
    struct s_1414773c0_0 *v1;
    void *v2, *v5, *v6, *v11, *v12, *v14, *v15, *v16, *v18, *v19, *v20, *v23, *v27;
    uint64_t v3, v4;
    struct s_1414950f0_33 *v7;
    uint32_t v8, v13, v17, v22, v26;
    struct s_14135f700_0 *v9;
    struct s_14135f720_0 *v10;
    struct s_1414950f0_34 *v21;
    struct s_14135f720_0 *v24;
    struct s_1414950f0_35 *v25;

    this->vt = (void *)&g_142016630;
    v1 = (struct s_1414773c0_0 *)sub_14148d5f0(*(uint64_u *)(this->f0x18_64 + 16));
    v2 = (void *)this + 208;
    v3 = 10;
    do {
        sub_1414773c0(v1, *(uint32_u *)v2);
        v2 = v2 + 4;
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_141450420((void *)this + 40);
    v4 = this->f0x50_64;
    v5 = (void *)this->f0x48_64;
    v6 = v5 - 8 + v4 * 24;
    while (v4 != 0) {
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) goto continue_b15;
        v8 = v7->f0x0_32;
        v7->f0x0_32 = v8 - 1;
        if (v8 != 1) goto continue_b15;
        v9 = (struct s_14135f700_0 *)v7->f0x30_64;
        if (v9 != NULL) {
            sub_14135f700(v9);
        }
        v10 = (struct s_14135f720_0 *)v7->f0x28_64;
        if (v10 != NULL) {
            sub_14135f720(v10);
        }
        v11 = (void *)(v7->f0x18_64 & 0xfffffffffffffffc);
        v12 = v11 + 8;
        v13 = *(uint32_u *)v12;
        *(uint32_u *)v12 = v13 - 1;
        if (v13 == 1) {
            v14 = *(ptr_u *)&g_14251f348;
            VCALL(v14, 12)(v14, v11) /* likely */;
        }
        v15 = (void *)(v7->f0x8_64 & 0xfffffffffffffffc);
        v16 = v15 + 8;
        v17 = *(uint32_u *)v16;
        *(uint32_u *)v16 = v17 - 1;
        if (v17 == 1) {
            v18 = *(ptr_u *)&g_14251f348;
            VCALL(v18, 12)(v18, v15) /* likely */;
        }
        v19 = *(ptr_u *)&g_14251f348;
        VCALL(v19, 12)(v19, v7) /* likely */;
    continue_b15:
        v6 = v6 - 24;
        v4 = v4 - 1;
    }
    v20 = *(ptr_u *)&g_14251f348;
    VCALL(v20, 12)(v20, this->f0x48_64) /* likely */;
    v21 = (struct s_1414950f0_34 *)this->f0x40_64;
    if (v21 != NULL) {
        v22 = v21->f0x0_32;
        v21->f0x0_32 = v22 - 1;
        if (v22 == 1) {
            sub_1413f0ff0(v21);
            v23 = *(ptr_u *)&g_14251f348;
            VCALL(v23, 12)(v23, v21) /* likely */;
        }
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v24 = (struct s_14135f720_0 *)this->f0x20_64;
    if (v24 != NULL) {
        sub_14135f720(v24);
    }
    v25 = (struct s_1414950f0_35 *)this->f0x10_64;
    if (v25 != NULL) {
        v26 = v25->f0x0_32;
        v25->f0x0_32 = v26 - 1;
        if (v26 == 1) {
            sub_1413b1650(v25);
            v27 = *(ptr_u *)&g_14251f348;
            VCALL(v27, 12)(v27, v25) /* likely */;
        }
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}

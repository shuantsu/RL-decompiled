/* class_1420105a0::~class_1420105a0 @ 0x1413c4510
 * name: class_1420105a0::~class_1420105a0 (vtable); C name class_1420105a0__dtor
 * 613 bytes, 30 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c453c sub_1413741d0
 *   0x1413c45a7 sub_141374e20
 *   0x1413c45b7 sub_141374e20
 *   0x1413c45cb sub_141374e20
 *   0x1413c45fb (indirect)
 *   0x1413c4619 (indirect)
 *   0x1413c4664 (indirect)
 *   0x1413c469b sub_141389eb0
 *   0x1413c46c5 sub_141389eb0
 *   0x1413c46cf sub_1413743b0
 *   0x1413c4704 (indirect)
 *   0x1413c4713 sub_14135f700
 *   0x1413c475d (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420105a8 ", '"
 *   0x1420105b0 "ActionScript Memory leaks in movie '%s', including %d string..."
 *   0x1420105f8 "Leaked string content: %s\n"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x1420003c8 g_1420003c8 addr|arg
 *   0x1420105a0 g_1420105a0 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_1420105a0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420105a0__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420105a0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_64, f0x30_64, f0x38_64, f0x90_64, f0x98_64 */

struct s_1413c4510_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[5044];
    uint64_t f0x13d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4510_32) == 5088, "");

struct s_1413c4510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2016];
    uint64_t f0x7e0_64;
    uint64_t f0x7e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4510_33) == 2032, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c4510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4510_34) == 16, "");

// 0x1413c4510 class_1420105a0__dtor (613 bytes)
// likely: that there is no result (heuristic)
void class_1420105a0__dtor(struct class_1420105a0 *this)
{
    uint32_t v1, v16;
    struct s_1413c4510_32 *v2, *v3;
    uint64_t v4, v7, v10, v13, v20, v21, v22;
    void *v5, *v6, *v8, *v11, *v14, *v15, *v17, *v23;
    struct s_1413c4510_33 *v9;
    struct s_14135f700_0 *v12, *v18;
    struct s_1413c4510_34 *v19;
    uint64_t local_48;

    this->vt = (void *)&g_1420105a0;
    sub_1413741d0(&local_48, *(uint64_u *)&g_14251f348);
    if (this->f0x28_64 == 0) {
        v1 = 0;
    } else {
        v1 = 0;
        do {
            v2 = (struct s_1413c4510_32 *)this->f0x28_64;
            this->f0x28_64 = v2->f0x13d8_64;
            v3 = v2;
            v4 = 127;
            for (;;) {
                if (v3->f0x0_64 == 0) goto continue_b10;
                if (v1 <= 15) {
                    sub_141374e20(&local_48, v1 != 0 ? (uint64_t)", '" : (uint64_t)&g_1420003c8, 0xffffffffffffffff);
                    sub_141374e20(&local_48, v3->f0x0_64, 0xffffffffffffffff);
                    sub_141374e20(&local_48, &g_1420003c8, 0xffffffffffffffff);
                }
                v1 = v1 + 1;
                if ((v3->f0x1c_32 & 0x40000000) != 0) goto continue_b10;
                v5 = (void *)v3->f0x0_64;
                if (v3->f0x20_32 > 15) {
                    v6 = *(ptr_u *)&g_14251f348;
                    VCALL(v6, 12)(v6, v5) /* likely */;
                } else {
                    *(uint64_u *)v5 = this->f0x30_64;
                    this->f0x30_64 = (uint64_t)v5;
                }
            continue_b10:
                v7 = v4 - 1;
                if (v4 != 1) {
                    v3 = (void *)v3 + 40;
                    v4 = v7;
                } else {
                    break;
                }
            }
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v2) /* likely */;
        } while (this->f0x28_64 != v7);
    }
    while (this->f0x38_64 != 0) {
        v9 = (struct s_1413c4510_33 *)this->f0x38_64;
        v10 = v9->f0x7e8_64;
        this->f0x38_64 = v9->f0x7e0_64;
        v11 = *(ptr_u *)&g_14251f348;
        VCALL(v11, 12)(v11, v10) /* likely */;
    }
    if (v1 != 0) {
        v12 = (struct s_14135f700_0 *)this->f0x90_64;
        if (v12 != NULL) {
            sub_141389eb0((void *)v12 + 24, "ActionScript Memory leaks in movie '%s', including %d string nodes", (this->f0x98_64 & 0xfffffffffffffffc) + 12, v1) /* likely */;
            v13 = local_48;
            sub_141389eb0(this->f0x90_64 + 24, "Leaked string content: %s\n", v13 != 0 ? v13 : (uint64_t)&g_141f45ceb) /* likely */;
        }
    }
    sub_1413743b0(&local_48);
    v14 = (void *)(this->f0x98_64 & 0xfffffffffffffffc);
    v15 = v14 + 8;
    v16 = *(uint32_u *)v15;
    *(uint32_u *)v15 = v16 - 1;
    if (v16 == 1) {
        v17 = *(ptr_u *)&g_14251f348;
        VCALL(v17, 12)(v17, v14) /* likely */;
    }
    v18 = (struct s_14135f700_0 *)this->f0x90_64;
    if (v18 != NULL) {
        sub_14135f700(v18);
    }
    v19 = (struct s_1413c4510_34 *)this->f0x10_64;
    if (v19 == NULL) {
        class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
    }
    v20 = 0;
    v21 = v19->f0x8_64 + 1;
    do {
        v22 = v20 + this->f0x10_64 + 16;
        if (*(uint64_u *)v22 != -2) {
            *(uint64_u *)v22 = 0xfffffffffffffffe;
        }
        v20 = v20 + 16;
        v21 = v21 - 1;
    } while (v21 != 0);
    v23 = *(ptr_u *)&g_14251f348;
    VCALL(v23, 12)(v23, this->f0x10_64) /* likely */;
    this->f0x10_64 = 0;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}

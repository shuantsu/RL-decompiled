/* sub_14185d920 @ 0x14185d920
 * 286 bytes, 16 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185d9b5 sub_14181c300
 *   0x14185d9c7 (indirect)
 *   0x14185d9d7 (indirect)
 *   0x14185da17 (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_14185d920(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct s_14185d920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14185d920_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d920_32) == 16, "");

struct s_14185d920_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_14185d920_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d920_33) == 80, "");

struct s_14185d920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d920_34) == 137, "");

// 0x14185d920 sub_14185d920 (286 bytes)
// likely: the result (heuristic)
int32_t sub_14185d920(struct class_14207d4d0 *this, uint64_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v3, *v5, *v6, *v9, *v10;
    uint64_t v2;
    uint32_t v4, v7, v8, v12, v13;
    struct s_14185d920_33 *v11;

    v1 = (void *)a7;
    v2 = a8;
    v3 = (void *)a6;
    v4 = a5;
    v5 = a4 + ((uint64_t)a3 << 3);
    if (a4 == v5) {
        return 0;
    }
    v6 = v3 + ((uint64_t)v4 << 3);
    v7 = 0;
    v8 = 0;
    for (;;) {
        if (v3 == v6) {
            v9 = v3;
        } else {
            v9 = v3;
            while (a4 != v5) {
                v10 = a4 + 8;
                v11 = *(ptr_u *)(*(uint64_u *)a4 + 8);
                if ((*(uint8_t *)(v11->f0x48_64 + 136) & 1) != 0) goto continue_b10;
                if (v2 != 0) {
                    if ((uint32_t)sub_14181c300(this, v2, (void *)v11 + 392) /* likely */ == 0) goto continue_b10;
                }
                if ((uint8_t)VCALL(v11, 40)(v11) /* likely */ != 0) {
                    *(uint64_u *)v9 = VCALL(v11, 8)(v11) /* likely */;
                    v9 = v9 + 8;
                }
            continue_b10:
                if (v9 == v6) {
                    a4 = v10;
                    break;
                }
                a4 = v10;
            }
            v7 = v8;
        }
        v12 = (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 3);
        v8 = v7 + v12;
        if (v1 == NULL) {
            v13 = v8;
            break;
        }
        if ((uint8_t)VCALL(v1, 0)(v1, v12, v3) /* likely */ == 0 || a4 == v5) {
            v13 = v8;
            break;
        }
        v7 = v8;
    }
    return v13;
}

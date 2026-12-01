/* sub_14185d6e0 @ 0x14185d6e0
 * 262 bytes, 16 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185d774 sub_14181c300
 *   0x14185d783 (indirect)
 *   0x14185d7c0 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14185d6e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181c300_0; /* likely: accessed elsewhere (types.h) */

struct s_14185d6e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14185d6e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d6e0_32) == 16, "");

struct s_14185d6e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_14185d6e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d6e0_33) == 80, "");

struct s_14185d6e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d6e0_34) == 137, "");

// 0x14185d6e0 sub_14185d6e0 (262 bytes)
// likely: the result (heuristic)
int32_t sub_14185d6e0(struct s_14181c300_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    void *v1, *v4, *v5, *v6, *v9, *v10;
    uint64_t v2;
    uint8_t v3;
    uint32_t v7, v8, v12, v13;
    struct s_14185d6e0_33 *v11;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a8;
    v4 = (void *)a5;
    v5 = a3 + ((uint64_t)a2 << 3);
    if (a3 == v5) {
        return 0;
    }
    v6 = v4 + ((uint64_t)a4 << 3);
    v7 = 0;
    v8 = 0;
    for (;;) {
        if (v4 == v6) {
            v9 = v4;
        } else {
            v9 = v4;
            while (a3 != v5) {
                v10 = a3 + 8;
                v11 = *(ptr_u *)(*(uint64_u *)a3 + 8);
                if (v3 == 0 && (*(uint8_t *)(v11->f0x48_64 + 136) & 1) != 0) goto continue_b10;
                if (v2 != 0) {
                    if ((uint32_t)sub_14181c300(a1, v2, (void *)v11 + 392) /* likely */ == 0) goto continue_b10;
                }
                *(uint64_u *)v9 = VCALL(v11, 8)(v11) /* likely */;
                v9 = v9 + 8;
            continue_b10:
                if (v9 == v6) {
                    a3 = v10;
                    break;
                }
                a3 = v10;
            }
            v7 = v8;
        }
        v12 = (uint32_t)(((uint64_t)v9 - (uint64_t)v4) >> 3);
        v8 = v7 + v12;
        if (v1 == NULL) {
            v13 = v8;
            break;
        }
        if ((uint8_t)VCALL(v1, 0)(v1, v12, v4) /* likely */ == 0 || a3 == v5) {
            v13 = v8;
            break;
        }
        v7 = v8;
    }
    return v13;
}

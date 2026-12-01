/* sub_141464150 @ 0x141464150
 * 257 bytes, 22 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414641fb (indirect)
 *   0x141464212 class_1420158a8::class_1420158a8
 *   0x141464223 sub_141465cd0
 *   0x141464235 sub_14135f720
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141464150(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141464150_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464150_2) == 48, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141464150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141464150_33 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464150_32) == 16, "");

struct s_141464150_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141464150_33 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141464150_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464150_33) == 32, "");

struct s_141464150_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464150_34) == 12, "");

struct class_1420158a8; /* likely: a class, its layout is in types.h */

// 0x141464150 sub_141464150 (257 bytes)
// likely: the result; parameter a4 (heuristic)
int8_t sub_141464150(uint64_t a1, struct s_14135f680_0 *a2, struct s_141464150_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141464150_32 *v1;
    uint8_t v2;
    struct s_141464150_33 *v3;
    void *v4, *v8;
    uint32_t v5, v6;
    int32_t v7;
    struct class_1420158a8 *v9;
    struct class_1420158a8 *v10;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3->f0x28_64 != 0) {
        return a3->f0x28_64 != 0;
    }
    v1 = (struct s_141464150_32 *)a6;
    v2 = 0;
    v3 = (struct s_141464150_33 *)v1->f0x0_64;
    v4 = (void *)v1->f0x8_64;
    if (v3 != NULL) {
        v5 = 0;
        for (;;) {
            if (v5 == 1 && *(uint32_u *)(v3->f0x18_64 + 8) - 4 <= v5) {
                v2 = 1;
                break;
            }
            v6 = *(uint32_u *)(v3->f0x18_64 + 8);
            if (v6 != 9) {
                if (v6 == 8) {
                    v5 = v5 + 1;
                }
            } else {
                v7 = v5 - 1;
                if (v7 < 1) break;
                v5 = v7;
            }
            if (v3 == v4) break;
            v3 = (struct s_141464150_33 *)v3->f0x0_64;
            if (v3 == NULL) break;
        }
    }
    v8 = *(ptr_u *)&g_14251f348;
    shadow_2 = 67;
    v9 = (struct class_1420158a8 *)VCALL(v8, 14)(v8, a4, 128, &shadow_2) /* likely */;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct class_1420158a8 *)class_1420158a8__ctor(v9, a2, v2);
    }
    sub_141465cd0(a3, v10, 0);
    if (v10 != NULL) {
        sub_14135f720(v10);
    }
    return a3->f0x28_64 != 0;
}

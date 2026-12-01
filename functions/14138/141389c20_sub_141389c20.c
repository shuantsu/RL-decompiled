/* sub_141389c20 @ 0x141389c20
 * 245 bytes, 28 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141389c5e sub_14135f720
 *   0x141389c74 (indirect)
 *   0x141389ca7 sub_14135f720
 *   0x141389cbd (indirect)
 *   0x141389cef sub_14135f720
 *   0x141389cfc sub_14135f720
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141389c20(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141389c20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141389c20_32 * */
    uint64_t f0x8_64; /* struct s_141389c20_34 * */
    uint8_t _pad_0x10[60];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389c20_0) == 77, "");

struct s_141389c20_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141389c20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389c20_32) == 16, "");

struct s_141389c20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389c20_33) == 12, "");

struct s_141389c20_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141389c20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389c20_34) == 16, "");

struct s_141389c20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389c20_35) == 12, "");

// 0x141389c20 sub_141389c20 (245 bytes)
// likely: the result (heuristic)
int8_t sub_141389c20(struct s_141389c20_0 *a1)
{
    struct s_141389c20_32 *v1;
    struct s_141389c20_33 *v2;
    uint32_t v3, v5, v8, v10;
    void *v4, *v9;
    struct s_141389c20_34 *v6;
    struct s_141389c20_35 *v7;
    uint8_t v11;

    v1 = (struct s_141389c20_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_141389c20_33 *)v1->f0x8_64;
        if (v2 == NULL) {
            v3 = v1->f0x0_32;
            v1->f0x0_32 = v3 - 1;
            if (v3 == 1) {
                v4 = *(ptr_u *)&g_14251f348;
                VCALL(v4, 12)(v4, v1) /* likely */;
            }
            a1->f0x0_64 = 0;
            v2 = NULL;
        } else {
            v5 = v2->f0x8_32;
            if (v5 != 0) {
                v2->f0x8_32 = v5 + 1;
                v2->f0x8_32 = v2->f0x8_32 + 1;
                sub_14135f720(v2);
            } else {
                v2 = NULL;
            }
        }
    }
    v6 = (struct s_141389c20_34 *)a1->f0x8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_141389c20_35 *)v6->f0x8_64;
        if (v7 == NULL) {
            v8 = v6->f0x0_32;
            v6->f0x0_32 = v8 - 1;
            if (v8 == 1) {
                v9 = *(ptr_u *)&g_14251f348;
                VCALL(v9, 12)(v9, v6) /* likely */;
            }
            a1->f0x8_64 = 0;
            v7 = NULL;
        } else {
            v10 = v7->f0x8_32;
            if (v10 != 0) {
                v7->f0x8_32 = v10 + 1;
                v7->f0x8_32 = v7->f0x8_32 + 1;
                sub_14135f720(v7);
            } else {
                v7 = NULL;
            }
        }
    }
    if ((void *)v2 != v7 || (v2 == NULL && (a1->f0x4c_8 & 1) == 0) || (v7 == NULL && (a1->f0x4c_8 & 2) == 0)) {
        v11 = 1;
    } else {
        v11 = 0;
    }
    if (v7 != NULL) {
        sub_14135f720(v7);
    }
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    return v11;
}

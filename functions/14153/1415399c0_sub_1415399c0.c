/* sub_1415399c0 @ 0x1415399c0
 * 211 bytes, 18 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141539a26 sub_14135f720
 *   0x141539a31 (indirect)
 *   0x141539a3f sub_1413f5ea0
 *   0x141539a61 (indirect)
 *   0x141539a72 sub_14135f720
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1415399c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415399c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1415399c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415399c0_0) == 40, "");

struct s_1415399c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17172];
    uint8_t f0x4314_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415399c0_32) == 17173, "");

struct s_1415399c0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1415399c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415399c0_33) == 16, "");

struct s_1415399c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415399c0_34) == 12, "");

// 0x1415399c0 sub_1415399c0 (211 bytes)
// likely: the result (heuristic)
int8_t sub_1415399c0(struct s_1415399c0_0 *a1, void *a2)
{
    struct s_1415399c0_32 *v1;
    uint64_t v2;
    struct s_1415399c0_33 *v3;
    struct s_1415399c0_34 *v4;
    uint32_t v5, v7;
    void *v6;
    uint8_t v8;

    v1 = (struct s_1415399c0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint64_t)v1 + 0x3d38 + (uint64_t)v1->f0x4314_8 * 96;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1415399c0_34 *)v3->f0x8_64;
        if (v4 == NULL) {
            v5 = v3->f0x0_32;
            v3->f0x0_32 = v5 - 1;
            if (v5 == 1) {
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, v3, v1) /* likely */;
            }
            *(uint64_u *)v2 = 0;
            v4 = NULL;
        } else {
            v7 = v4->f0x8_32;
            if (v7 != 0) {
                v4->f0x8_32 = v7 + 1;
                v4->f0x8_32 = v4->f0x8_32 + 1;
                sub_14135f720(v4);
                if ((uint32_t)VCALL(v4, 82)(v4) /* likely */ == 4) {
                    if ((uint8_t)sub_1413f5ea0(v4) != 0 && v4 == a2) {
                        v8 = 1;
                        goto L_b13;
                    }
                }
            } else {
                v4 = NULL;
            }
        }
    }
    v8 = 0;
L_b13:
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    return v8;
}

/* sub_1416e1df0 @ 0x1416e1df0
 * 250 bytes, 20 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e1e35 sub_1416ec6e0
 *   0x1416e1e42 sub_1416efa70
 *   0x1416e1e4c sub_1416ef940
 *   0x1416e1e69 sub_1416ef940
 *   0x1416e1e8a (indirect)
 *   0x1416e1ead sub_1416ec720
 *   0x1416e1ee1 sub_1416ec720
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416e1df0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e1df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1df0_0) == 232, "");

struct s_1416e1df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1416e1df0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1df0_32) == 32, "");

struct s_1416e1df0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416e1df0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1df0_33) == 24, "");

struct s_1416e1df0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1416e1df0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1df0_34) == 24, "");

// 0x1416e1df0 sub_1416e1df0 (250 bytes)
// likely: the result (heuristic)
int8_t sub_1416e1df0(struct s_1416e1df0_0 *a1, uint64_t a2, uint64_t a3, fn_t a4)
{
    struct s_1416e1df0_32 *v1, *v4;
    struct s_1416e1df0_33 *v2;
    struct s_1416e1df0_34 *v3, *v5;
    uint8_t local_28[32];

    if (a2 != 0) {
        if (a1->f0xe0_64 != 0) {
            sub_1416ec6e0(a1, 5);
        }
        sub_1416efa70(a2, local_28);
        v1 = (struct s_1416e1df0_32 *)sub_1416ef940(local_28);
        if (v1 != NULL) {
            do {
                v2 = (struct s_1416e1df0_33 *)v1->f0x18_64;
                v1 = (struct s_1416e1df0_32 *)sub_1416ef940(local_28);
                v3 = (struct s_1416e1df0_34 *)v2->f0x10_64;
                if (v3 == NULL) {
                    v4 = v1;
                    continue;
                }
                do {
                    v5 = (struct s_1416e1df0_34 *)v3->f0x10_64;
                    v4 = (struct s_1416e1df0_32 *)a4(v3->f0x0_64, a3) /* likely */;
                    if ((uint32_t)(uint64_t)v4 != 1) goto continue_1416e1e94;
                    if (a1->f0xe0_64 != 0) {
                        sub_1416ec720(a1, 5, /*out rax*/ &v4);
                    }
                    return 1;
                continue_1416e1e94:
                    v3 = v5;
                } while (v3 != NULL);
            } while (v1 != NULL);
            v1 = v4;
        }
        if (a1->f0xe0_64 != 0) {
            sub_1416ec720(a1, 5, /*out rax*/ &v1);
        }
        return 0;
    }
    return 0;
}

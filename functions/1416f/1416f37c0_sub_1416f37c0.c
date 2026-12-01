/* sub_1416f37c0 @ 0x1416f37c0
 * 186 bytes, 12 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f3808 strchr (import)
 *   0x1416f3829 sub_1416f2d70
 *   0x1416f383e sub_1416e9160
 *   0x1416f3860 sub_1416f29d0
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420603e0 "\r\n"
 *   0x1420625d8 "%s%s"
 *   0x1420625e0 "Malformatted trailing header ! Skipping trailer."
 * globals:
 *   0x14200c36c g_14200c36c addr
 * interface:
 *   signature: i32@rax sub_1416f37c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f37c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3726];
    uint8_t f0xe8e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f37c0_2) == 3727, "");

struct s_1416f37c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1416f37c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f37c0_0) == 16, "");

struct s_1416f37c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f37c0_32) == 2, "");

// 0x1416f37c0 sub_1416f37c0 (186 bytes)
// likely: the result (heuristic)
int32_t sub_1416f37c0(struct s_1416f37c0_0 *a1, void *a2, struct s_1416f37c0_2 *a3)
{
    void *v1;
    struct s_1416f37c0_32 *v2;
    uint64_t v3, v4;

    v1 = a3->f0xe8e_8 == 0 ? (void *)"\r\n" : (void *)&g_14200c36c;
    while (a1 != NULL) {
        v2 = (struct s_1416f37c0_32 *)strchr(a1->f0x0_64, 58) /* likely */;
        if (v2 == NULL || v2->f0x1_8 != 32) {
            sub_1416e9160(a3, "Malformatted trailing header ! Skipping trailer.") /* likely */;
        } else {
            v3 = sub_1416f2d70(a2, "%s%s", a1->f0x0_64, v1) /* likely */;
            if ((uint32_t)v3 != 0) {
                return v3;
            }
        }
        a1 = (struct s_1416f37c0_0 *)a1->f0x8_64;
    }
    v4 = 0xffffffffffffffff;
    do {
        v4 = v4 + 1;
    } while (*(uint8_t *)(v1 + v4) != 0);
    v3 = sub_1416f29d0(a2, v1, v4);
    return v3;
}

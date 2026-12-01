/* sub_1417ebe50 @ 0x1417ebe50
 * 238 bytes, 17 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ebef2 (indirect)
 *   0x1417ebf27 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417ebe50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ebe50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[60];
    uint64_t f0x1d8_64; /* struct s_1417ebe50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ebe50_1) == 480, "");

struct s_1417ebe50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ebe50_32) == 256, "");

struct class_14209a840; /* likely: a class, its layout is in types.h */

// 0x1417ebe50 sub_1417ebe50 (238 bytes)
// likely: the result; parameter a4; the types of 1 variable (heuristic)
uint64_t sub_1417ebe50(void *a1, struct s_1417ebe50_1 *a2, struct s_1417ebe50_1 *a3, void *a4, uint64_t a5)
{
    struct class_14209a840 *v1;
    uint64_t v2, v5, v6;
    int32_t v3, v4;

    v1 = (struct class_14209a840 *)a5;
    if ((int32_t)a2->f0x198_32 > (int32_t)a3->f0x198_32) {
        v2 = (uint64_t)a3;
        a3 = a2;
        a2 = (struct s_1417ebe50_1 *)v2;
    }
    v3 = a2->f0x198_32;
    v4 = a3->f0x198_32;
    v5 = *(uint64_u *)(a1 + ((v4 + (int64_t)v3 * 10) << 3) + 8);
    if (v5 == 0) {
        return (int64_t)v3 * 5;
    }
    if (v3 != 6) {
        if (v4 != 6) {
            v6 = ((fn_t)v5)(a2, a3, a4, v1) /* likely */;
            return v6;
        }
        if (v3 != v4) goto L_1417ebefa;
    }
    if (v4 == 6) {
        v6 = ((fn_t)v5)(a2, a3, a4, v1) /* likely */;
        return v6;
    }
    if (v3 == 6 && *(uint32_u *)(a2->f0x1d8_64 + 252) == 255) {
        v6 = *(uint64_u *)(a1 + ((int64_t)v4 << 3) + 1608);
        goto L_b10;
    }
L_1417ebefa:
    if (v4 != 6 || *(uint32_u *)(a3->f0x1d8_64 + 252) != 255) {
        v6 = ((fn_t)v5)(a2, a3, a4, v1) /* likely */;
        return v6;
    }
    v6 = *(uint64_u *)(a1 + ((int64_t)v3 << 3) + 1608);
L_b10:
    if (v6 != 0) {
        v6 = ((fn_t)v6)(a2, a3, a4, v1) /* likely */;
    }
    return v6;
}

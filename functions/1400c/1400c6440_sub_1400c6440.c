/* sub_1400c6440 @ 0x1400c6440
 * 274 bytes, 17 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c6471 sub_1400cf940
 *   0x1400c64b1 sub_14038f5c0
 *   0x1400c653f sub_1400cfb60
 * structure: 8 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400c6440(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c6440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c6440_0) == 128, "");

struct s_1400c6440_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c6440_32) == 24, "");

// 0x1400c6440 sub_1400c6440 (274 bytes)
// likely: that there is no result (heuristic)
void sub_1400c6440(struct s_1400c6440_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v10, v12, v16, v17;
    uint8_t v3;
    struct s_1400c6440_32 *v9;
    void *v11, *v13, *v14;
    bool v15;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = a1->f0x68_64;
    v2 = a1->f0x78_64;
    if (v1 <= v2 + 1) {
        sub_1400cf940((void *)a1 + 88, 1);
        v1 = a1->f0x68_64;
        v2 = a1->f0x78_64;
    }
    v3 = a5;
    v4 = v1 - 1;
    v5 = a1->f0x70_64 & v4;
    a1->f0x70_64 = v5;
    v6 = ((v5 + v2) & v4) << 3;
    v7 = a1->f0x60_64 + v6;
    if (*(uint64_u *)v7 == 0) {
        v8 = sub_14038f5c0(24) /* likely */;
        *(uint64_u *)(a1->f0x60_64 + v6) = v8;
        v7 = v6 + a1->f0x60_64;
    }
    v9 = *(ptr_u *)v7;
    v9->f0x0_32 = a2;
    v9->f0x8_64 = a3;
    v9->f0x10_64 = a4;
    v10 = a1->f0x78_64 + 1;
    a1->f0x78_64 = v10;
    if (v3 == 0) {
        return;
    }
    v11 = (void *)a1->f0x58_64;
    v12 = a1->f0x70_64;
    if (v11 != NULL) {
        v13 = *(ptr_u *)v11;
        if (v13 != NULL) {
            v14 = *(ptr_u *)v13;
            v15 = v14 == NULL;
            if (v15) {
                if (v15) {
                    v16 = 0;
                    goto L_b12;
                }
                v16 = 0;
            } else {
                v16 = *(uint64_u *)v14;
                if (v14 == NULL) goto L_b12;
            }
            v17 = *(uint64_u *)v14;
            goto L_b15;
        }
    }
    v16 = 0;
L_b12:
    v17 = 0;
L_b15:
    local_40 = v17;
    local_38 = v12 + v10;
    local_50 = v16;
    local_48 = v12;
    sub_1400cfb60(&local_50, &local_40, v10);
    return;
}

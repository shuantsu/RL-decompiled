/* sub_1407b7eb0 @ 0x1407b7eb0
 * 251 bytes, 20 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b7efc sub_1407c5280
 *   0x1407b7f42 sub_1402d7bd0
 *   0x1407b7f63 sub_140324c10
 *   0x1407b7fa0 sub_1403a7600
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407b7eb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407b7eb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[154];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7eb0_1) == 166, "");

struct s_1403a7600_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b7eb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7eb0_0) == 16, "");

struct s_1407b7eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7eb0_32) == 32, "");

// 0x1407b7eb0 sub_1407b7eb0 (251 bytes)
// likely: that there is no result (heuristic)
void sub_1407b7eb0(struct s_1407b7eb0_0 *a1, struct s_1407b7eb0_1 *a2, struct s_1403a7600_0 *a3, uint32_t a4, uint32_t a5)
{
    struct s_1407b7eb0_32 *v1;
    uint64_t v2, v9, v10;
    int32_t v3, v5, v6, v7, v8;
    void *v4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if (a4 == 0 && a2->f0xa4_16 > (uint16_t)a4) {
        v1 = (struct s_1407b7eb0_32 *)sub_1407c5280(a2->f0x0_64 + 432, a2->f0x8_16);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = v1->f0x18_64;
        }
        v3 = a1->f0x8_32;
        if (v3 >= 1) {
            v4 = (void *)a1->f0x0_64;
            v5 = 0;
            do {
                if (*(uint64_u *)v4 == v2) goto L_b13;
                v6 = v5 + 1;
                v4 = v4 + 8;
                v5 = v6;
            } while (v5 < v3);
        }
        v7 = a1->f0xc_32;
        v8 = v3 + 1;
        a1->f0x8_32 = v8;
        if (v8 > v7) {
            v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 8);
            a1->f0xc_32 = v9;
            v10 = a1->f0x0_64;
            if (v10 != 0 || (int32_t)v9 >= 1) {
                a1->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a1->f0x0_64 + ((int64_t)v3 << 3)) = v2;
    L_b13:;
    }
    if (a2->f0xa4_16 == 0 || a5 != 0) {
        sub_1403a7600(a3, &shadow_1);
    }
    return;
}

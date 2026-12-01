/* sub_140330290 @ 0x140330290
 * 224 bytes, 19 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403302d1 sub_140301160
 *   0x140330354 sub_140315e20
 * structure: 11 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e1c g_1423b8e1c read 4
 * interface:
 *   signature: void sub_140330290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140330290_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* struct s_140330290_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140330290_1) == 72, "");

struct s_140330290_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140330290_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140330290_2) == 72, "");

struct s_140330290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140330290_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140330290_32) == 72, "");

// 0x140330290 sub_140330290 (224 bytes)
// likely: that there is no result (heuristic)
void sub_140330290(void *a1, struct s_140330290_1 *a2, struct s_140330290_2 *a3)
{
    bool v1, v3;
    uint32_t v2, v4;
    struct s_140330290_32 *v5;
    void *v6;
    struct s_140330290_2 *v7;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    v1 = a3 == NULL;
    if (!v1) {
        local_18 = (uint64_t)a2;
        local_10 = (uint64_t)a3;
        sub_140301160(a1 + 40, shadow_1, &local_18, 0);
    }
    v2 = (uint32_t)a2->f0x10_64 & 0x200;
    v3 = v2 != 0;
    if (v3 || *(uint32_u *)&g_1423b8e1c == v2) {
        v4 = v3;
    } else {
        v5 = (struct s_140330290_32 *)a2->f0x40_64;
        v6 = *(ptr_u *)a1;
        while (v5 != NULL) {
            if (v5 == v6) {
                v4 = v3;
                goto L_b14;
            }
            v5 = (struct s_140330290_32 *)v5->f0x40_64;
        }
        if (v6 == NULL) {
            v4 = v3;
        } else {
            if (!v1) {
                v7 = a3;
                do {
                    if ((v7->f0x10_32 >> 9) & 1) {
                        v4 = 1;
                        goto L_b14;
                    }
                    v7 = (struct s_140330290_2 *)v7->f0x40_64;
                } while (v7 != NULL);
            }
            v4 = 0;
        }
    }
L_b14:
    if (v4 == 0) {
        local_18 = (uint64_t)a2;
        local_10 = (uint64_t)a3;
        sub_140315e20(a1 + 120, shadow_1, &local_18, 0);
    }
    return;
}

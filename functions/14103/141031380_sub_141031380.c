/* sub_141031380 @ 0x141031380
 * 255 bytes, 18 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410313a5 sub_140fa5570
 *   0x1410313c1 LeaveCriticalSection (import)
 *   0x14103144a LeaveCriticalSection (import)
 *   0x141031455 sub_140fa1b30
 *   0x141031460 (indirect)
 *   0x141031468 sub_140fa1ef0
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i8@rax sub_141031380(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141031380_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141031380_0) == 24, "");

struct s_141031380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141031380_32 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141031380_32) == 20, "");

// 0x141031380 sub_141031380 (255 bytes)
// likely: the result (heuristic)
int8_t sub_141031380(struct s_141031380_0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v8, v11;
    void *v2, *v12;
    uint32_t v3, v4, v7, v13;
    struct s_141031380_32 *v5, *v9, *v10;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (uint64_t)a2 * 88;
    v2 = (void *)(*(uint64_u *)&g_142517bf8 + v1);
    sub_140fa5570(v2);
    if (a1->f0x14_32 != 0) {
        v3 = *(uint32_u *)v2;
        *(uint32_u *)v2 = v3 + 1;
        if (v3 == -1) {
            *(uint32_u *)(v2 + 4) = 0;
        }
        LeaveCriticalSection(v2 + 8) /* likely */;
        return 1;
    }
    v4 = a1->f0x10_32;
    if (v4 == 0) {
        v5 = (struct s_141031380_32 *)__clobbered_rdx;
    } else {
        v6 = *(uint64_u *)&g_142517bf8 + v1;
        v7 = *(uint32_u *)(v6 + 72);
        if (v7 == 0) {
            v5 = (struct s_141031380_32 *)__clobbered_rdx;
        } else {
            v8 = *(uint64_u *)(v6 + 64) + ((uint64_t)(v4 % v7) << 3);
            v5 = *(ptr_u *)v8;
            if (v5 != NULL) {
                v9 = NULL;
                while (v5->f0x10_32 != v4) {
                    v10 = (struct s_141031380_32 *)v5->f0x8_64;
                    if (v10 == NULL) goto L_b15;
                    v9 = v5;
                    v5 = v10;
                }
                v11 = v5->f0x8_64;
                if (v9 == NULL) {
                    *(uint64_u *)v8 = v11;
                } else {
                    v9->f0x8_64 = v11;
                }
                v12 = (void *)(v6 + 80);
                *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
                v5 = v9;
            }
        }
    }
L_b15:
    v13 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v13 + 1;
    if (v13 == -1) {
        *(uint32_u *)(v2 + 4) = 0;
    }
    LeaveCriticalSection(v2 + 8, v5, v4) /* likely */;
    sub_140fa1b30(shadow_1);
    VCALL(a1, 2)(a1) /* likely */;
    sub_140fa1ef0(shadow_1) /* likely */;
    return 0;
}

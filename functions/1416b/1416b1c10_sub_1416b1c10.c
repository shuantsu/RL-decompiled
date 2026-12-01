/* sub_1416b1c10 @ 0x1416b1c10
 * 371 bytes, 23 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b1c81 sub_1413740e0
 *   0x1416b1d20 sub_1413740e0
 *   0x1416b1d2c sub_1413743d0
 *   0x1416b1d40 sub_1413740e0
 *   0x1416b1d4c sub_1413743d0
 *   0x1416b1d71 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8420 g_1423a8420 addr
 *   0x1423a8428 g_1423a8428 read|addr|indexed 4
 *   0x1423a86f0 g_1423a86f0 read 4
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416b1c10(i64 a0@rcx, i8 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416b1c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[169];
    uint8_t f0xa9_8;
    uint8_t _pad_0xaa[6];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b1c10_0) == 196, "");

struct s_1416b1c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b1c10_32) == 36, "");

struct s_1413743d0_1; /* likely: accessed elsewhere (types.h) */

// 0x1416b1c10 sub_1416b1c10 (371 bytes)
// likely: that there is no result (heuristic)
void sub_1416b1c10(struct s_1416b1c10_0 *a1, uint64_t a2, int32_t a3)
{
    int32_t v1, v5, v8;
    struct s_1416b1c10_32 *v2;
    uint32_t v3, v16;
    uint64_t v4, v6, v10;
    void *v7, *v11, *v14, *v15, *v17;
    int64_t v9;
    uint8_t v12, v13;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a1->f0xa9_8 == 0) {
        return;
    }
    v1 = a1->f0xc0_32;
    if (v1 < 1) {
        v2 = NULL;
    } else {
        v2 = (struct s_1416b1c10_32 *)((int64_t)(v1 - 1) * 48 + a1->f0xb8_64);
    }
    v3 = a1->f0xb0_32;
    if (v3 == 0) {
        sub_1413743d0((void *)v2 + 16, sub_1413740e0(&local_28, a2, (int64_t)a3));
        v4 = local_28;
    } else if (v3 == 1) {
        sub_1413743d0((void *)v2 + 24, sub_1413740e0(&shadow_3, a2, (int64_t)a3));
        v4 = shadow_3;
    } else {
        if (v3 != 2) {
            return;
        }
        v5 = *(uint32_u *)&g_1423a86f0;
        sub_1413740e0(&shadow_0, a2, (int64_t)a3);
        v4 = shadow_0;
        if (v5 >= 1) {
            v6 = (v4 & 0xfffffffffffffffc) + 12;
            v7 = (void *)&g_1423a8420;
            v8 = 0;
            v9 = 0;
            do {
                v10 = *(uint64_u *)v7 - v6;
                v11 = (void *)v6;
                do {
                    v12 = *(uint8_t *)v11;
                    v13 = *(uint8_t *)(v11 + v10);
                    if (v12 != v13) break;
                    v11 = v11 + 1;
                } while (v13 != 0);
                if (v12 != v13) goto continue_1416b1cda;
                v2->f0x20_32 = *(uint32_u *)(g_1423a8428 + ((int64_t)v8 << 4));
                goto L_b18;
            continue_1416b1cda:
                v9 = v9 + 1;
                v7 = v7 + 16;
                v8 = v8 + 1;
            } while (v9 < v5);
        }
    }
L_b18:
    v14 = (void *)(v4 & 0xfffffffffffffffc);
    v15 = v14 + 8;
    v16 = *(uint32_u *)v15;
    *(uint32_u *)v15 = v16 - 1;
    if (v16 == 1) {
        v17 = *(ptr_u *)&g_14251f348;
        VCALL(v17, 12)(v17, v14) /* likely */;
    }
    return;
}

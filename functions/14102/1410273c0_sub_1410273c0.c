/* sub_1410273c0 @ 0x1410273c0
 * 443 bytes, 24 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410273f5 sub_14102bac0
 *   0x141027412 (indirect)
 *   0x1410274b7 sub_14104f7d0
 *   0x1410274fa sub_140fe0560
 *   0x14102751a sub_140fe0aa0
 *   0x141027569 (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: void sub_1410273c0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410273c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[272];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[180];
    uint64_t f0x1d0_64; /* struct s_1410273c0_32 * */
    uint8_t _pad_0x1d8[49];
    uint8_t f0x209_8;
    uint8_t _pad_0x20a[102];
    uint64_t f0x270_64; /* struct s_140fe0560_1 * */
    uint64_t f0x278_64; /* pointer */
    uint64_t f0x280_64;
    uint8_t _pad_0x288[32];
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[78];
    uint8_t f0x2fa_8;
    uint8_t f0x2fb_8;
    uint8_t f0x2fc_8;
    uint8_t f0x2fd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410273c0_0) == 766, "");

struct s_1410273c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410273c0_32) == 8, "");

struct s_140fe0560_1; /* likely: accessed elsewhere (types.h) */

struct s_1410273c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410273c0_33) == 33, "");

// 0x1410273c0 sub_1410273c0 (443 bytes)
// likely: that there is no result (heuristic)
void sub_1410273c0(struct s_1410273c0_0 *a1, uint8_t a2)
{
    void *r8; // = r8 at entry
    int8_t v1;
    uint32_t v2, v3;
    struct s_1410273c0_32 *v4;
    uint8_t v5, v6, v10;
    uint64_t v7;
    void *v8;
    struct s_140fe0560_1 *v9;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x2fb_8;
    if (v1 < 0) {
        *(uint32_u *)shadow_0 = (uint32_t)(uint8_t)v1 & 7;
        v2 = ((uint32_t)(uint8_t)v1 >> 3) & 0xf;
    } else {
        a1->f0x2fb_8 = v1 | 0x80;
        v3 = (uint32_t)sub_14102bac0(a1->f0x1d0_64, shadow_0);
        if (v3 != 3) {
            v2 = v3;
        } else {
            v4 = (struct s_1410273c0_32 *)a1->f0x1d0_64;
            v2 = (uint32_t)((uint8_t)VCALL(v4, 75)(v4, a1->f0x280_64) /* likely */ != 0) + 1;
            r8 = (void *)__clobbered_r8;
        }
        v5 = (a1->f0x2fb_8 & 0xf8) | (*(uint8_t *)shadow_0 & 7);
        a1->f0x2fb_8 = ((((uint8_t)v2 << 3) ^ v5) & 0x78) ^ v5;
    }
    if (v2 == 1) {
        v6 = a1->f0x2fd_8;
        if ((v6 & 1) == 0) {
            a1->f0x2fd_8 = ((((a2 << 1) ^ v6) & 0xe) ^ v6) | 1;
        }
        if ((a1->f0x2fc_8 & 0x40) != 0) {
            v7 = 0;
            VCALL(a1, 0)(a1, 0, v7) /* likely */;
            return;
        }
        v8 = (void *)a1->f0x278_64;
        if (v8 != NULL) {
            if ((uint8_t)sub_14104f7d0(v8) != 0) {
                v7 = 0;
                VCALL(a1, 0)(a1, 0, v7) /* likely */;
                return;
            }
        }
        a1->f0x2fc_8 = a1->f0x2fc_8 | 0x20;
        v9 = (struct s_140fe0560_1 *)a1->f0x270_64;
        if (v9 != NULL) {
            sub_140fe0560(*(uint64_u *)&g_142517c10, v9, 0x2000000, 0.0, 0, 4, 0);
            if (*(uint8_t *)(*(uint64_u *)&g_142517c10 + 32) != 0) {
                r8 = (void *)__clobbered_r8;
            } else {
                r8 = (void *)(a1 == NULL ? 0 : (uint64_t)a1 + 16);
                sub_140fe0aa0(__noarg, v9, r8);
                a1->f0x270_64 = 0;
            }
        }
        if (a1->f0x270_64 != 0) {
            return;
        }
        if ((a1->f0x2fa_8 & 0x78) == 0) {
            v7 = ((uint64_t)r8 & 0xffffffffffffff00) | 1;
            VCALL(a1, 0)(a1, 0, v7) /* likely */;
            return;
        }
        v10 = a1->f0x2fd_8;
        a1->f0x2a8_32 = 0;
        a1->f0x118_32 = 0;
        if ((v10 & 1) == 0) {
            a1->f0x2fd_8 = (v10 & 0xf1) | 1;
        }
        v7 = 0;
        VCALL(a1, 0)(a1, 0, v7) /* likely */;
        return;
    }
    if (v2 == 2) {
        a1->f0x209_8 = a1->f0x209_8 | (uint8_t)(v2 - 1);
        return;
    }
    return;
}

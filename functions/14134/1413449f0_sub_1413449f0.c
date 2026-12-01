/* sub_1413449f0 @ 0x1413449f0
 * 434 bytes, 21 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141344a0b __chkstk
 *   0x141344a51 sub_1411f6640
 *   0x141344a61 sub_1411f30b0
 *   0x141344a6f memset (import)
 *   0x141344ac4 sub_1411f6640
 *   0x141344ae3 sub_1411f30a0
 *   0x141344af6 sub_1411f5580
 *   0x141344b1a sub_1411f6640
 *   0x141344b26 sub_1411f30b0
 *   0x141344b3f sub_1411f3980
 *   0x141344b53 sub_141344cc0
 *   0x141344b63 sub_141344cc0
 *   0x141344b6f sub_14000b700
 *   0x141344b84 sub_1411f6640
 * structure: 14 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ffdc88 g_141ffdc88 arg|stored
 * interface:
 *   signature: i32@rax sub_1413449f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141228880_0; /* likely: accessed elsewhere (types.h) */

struct s_1413449f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f3980_0 * */
    uint8_t _pad_0x8[128];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413449f0_0) == 140, "");

struct s_1411f3980_0; /* likely: accessed elsewhere (types.h) */

// 0x1413449f0 sub_1413449f0 (434 bytes)
// likely: the result (heuristic)
int32_t sub_1413449f0(struct s_1413449f0_0 *a1, void *a2, struct s_141228880_0 *a3, void *a4, uint64_t a5)
{
    struct s_141228880_0 *v1;
    uint64_t v2, v4, v6;
    void *v3, *v7;
    struct s_1411f3980_0 *v5;

    v1 = (struct s_141228880_0 *)a5;
    __chkstk();
    if (a2 != NULL) {
        if (a4 == NULL) goto L_b12;
    } else if (a4 == NULL) {
        if (v1 != a2 || a3 != NULL) {
            return 1;
        }
        if (a1->f0x88_32 == -1) {
            return 0;
        }
        if ((uint32_t)sub_1411f6640(a1->f0x0_64, a2, a3, a4, &g_141ffdc88) == 0) {
            return 0;
        }
        sub_1411f30b0(a1->f0x0_64, /*out rax*/ &v2);
        v3 = (void *)a1 + 72;
        v4 = (int32_t)v2;
        goto L_b7;
    }
    a1->f0x88_32 = 0xffffffff;
    if ((uint32_t)sub_1411f6640(a1->f0x0_64, a4, v1, 0, 0) == 0) {
        return 0;
    }
L_b12:
    if (a2 == NULL) {
        return 1;
    }
    v5 = (struct s_1411f3980_0 *)a1->f0x0_64;
    a1->f0x88_32 = 0xffffffff;
    if (sub_1411f30a0(v5) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1411f5580(a1->f0x0_64, (uint32_t)(uint64_t)a3) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1411f6640(a1->f0x0_64, 0, 0, a2, &g_141ffdc88) == 0) {
        return 0;
    }
    v6 = sub_1411f30b0(a1->f0x0_64);
    v4 = (int32_t)v6;
    if ((int32_t)v6 < 0) {
        return 0;
    }
    v3 = (void *)a1 + 72;
    if ((int32_t)sub_1411f3980(a1->f0x0_64, v3, &g_141ffdc88, (uint32_t)v6) < 1) {
        return 0;
    }
    v7 = (void *)a1 + 8;
    sub_141344cc0(v7, v3, (uint32_t)v6);
    sub_141344cc0((void *)a1 + 40, v7, (uint32_t)v6);
    sub_14000b700(v3, v4);
    if ((uint32_t)sub_1411f6640(a1->f0x0_64, 0, 0, 0, &g_141ffdc88) == 0) {
        return 0;
    }
L_b7:
    memset(v3, 0, v4) /* likely */;
    a1->f0x88_32 = 0;
    return 1;
}

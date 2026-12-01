/* sub_1413ef4b0 @ 0x1413ef4b0
 * 265 bytes, 19 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ef4dd sub_1413f0580
 *   0x1413ef4f2 sub_1413b1650
 *   0x1413ef504 (indirect)
 *   0x1413ef521 sub_1413eff00
 *   0x1413ef558 sub_1413b1650
 *   0x1413ef56a (indirect)
 *   0x1413ef57e sub_1413b1650
 *   0x1413ef590 (indirect)
 *   0x1413ef5a1 sub_1413ef870
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413ef4b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ef4b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef4b0_32) == 4, "");

struct s_1413ef4b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef4b0_33) == 16, "");

struct s_1413ef4b0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef4b0_34) == 4, "");

// 0x1413ef4b0 sub_1413ef4b0 (265 bytes)
// likely: that there is no result (heuristic)
void sub_1413ef4b0(void *a1, void *a2, void *a3)
{
    struct s_1413ef4b0_32 *v1, *v8;
    bool v2, v9;
    uint64_t v3, v10;
    uint32_t v4, v13, v15;
    void *v5, *v11, *v14, *v16;
    struct s_1413ef4b0_33 *v6;
    int64_t v7;
    struct s_1413ef4b0_34 *v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a3;
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x0_32 = v1->f0x0_32 + 1;
    }
    v3 = sub_1413f0580(shadow_0, v1);
    if (!v2) {
        v4 = v1->f0x0_32;
        v1->f0x0_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413b1650(v1);
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v1) /* likely */;
        }
    }
    v6 = *(ptr_u *)a1;
    if (v6 == NULL) {
        sub_1413ef870(a1, a2, a3, v3);
        return;
    }
    v7 = sub_1413eff00(a1, a3, v6->f0x8_64 & v3);
    if (v7 < 0) {
        sub_1413ef870(a1, a2, a3, v3);
        return;
    }
    v8 = *(ptr_u *)a3;
    v9 = v8 == NULL;
    if (!v9) {
        v8->f0x0_32 = v8->f0x0_32 + 1;
    }
    v10 = *(uint64_u *)a1 + v7 * 24;
    if (!v9) {
        v8->f0x0_32 = v8->f0x0_32 + 1;
    }
    v11 = (void *)(v10 + 32);
    v12 = *(ptr_u *)v11;
    if (v12 != NULL) {
        v13 = v12->f0x0_32;
        v12->f0x0_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413b1650(v12);
            v14 = *(ptr_u *)&g_14251f348;
            VCALL(v14, 12)(v14, v12) /* likely */;
        }
    }
    *(ptr_u *)v11 = v8;
    if (v9) {
        return;
    }
    v15 = v8->f0x0_32;
    v8->f0x0_32 = v15 - 1;
    if (v15 != 1) {
        return;
    }
    sub_1413b1650(v8);
    v16 = *(ptr_u *)&g_14251f348;
    VCALL(v16, 12)(v16, v8) /* likely */;
    return;
}

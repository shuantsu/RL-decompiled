/* sub_1411fbcc0 @ 0x1411fbcc0
 * 341 bytes, 26 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fbcd7 __chkstk
 *   0x1411fbd07 sub_14124eba0
 *   0x1411fbd1c sub_1411f2340
 *   0x1411fbd28 sub_141217a40
 *   0x1411fbd3e sub_1411f2340
 *   0x1411fbd4a sub_141217a40
 *   0x1411fbd93 sub_1411fc080
 *   0x1411fbdc8 sub_1411fc080
 *   0x1411fbdf2 sub_141217dc0
 * structure: 14 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411fbcc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fbcc0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64; /* struct s_1411fbcc0_33 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fbcc0_0) == 112, "");

struct s_1411fbcc0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64; /* struct s_1411fbcc0_32 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fbcc0_1) == 112, "");

struct s_1411fbcc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fbcc0_32) == 184, "");

struct s_1411fbcc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fbcc0_33) == 184, "");

// 0x1411fbcc0 sub_1411fbcc0 (341 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_1411fbcc0(struct s_1411fbcc0_0 *a1, struct s_1411fbcc0_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v10, v11, v12, v13;
    bool v2;
    uint32_t v4, v6;
    void *v5, *v7;
    struct s_1411fbcc0_32 *v8;
    struct s_1411fbcc0_33 *v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = a1->f0x60_64;
    v2 = v1 != 0;
    if (!v2) {
        if (a2->f0x60_64 == v1) {
            return 0xfffffffe;
        }
        if (v1 == 0) goto L_1411fbd11;
    }
    if (a2->f0x60_64 != 0) {
        v3 = sub_14124eba0(a1, a2, a3) /* likely */;
        return v3;
    }
L_1411fbd11:
    v4 = a1->f0x0_32;
    if (v4 != 0 && !v2) {
        v5 = (void *)sub_1411f2340(v4);
        if ((uint32_t)sub_141217a40(a2->f0x60_64, v5) == 0) {
            return 0xffffffff;
        }
    }
    v6 = a2->f0x0_32;
    if (v6 != 0 && a2->f0x60_64 == 0) {
        v7 = (void *)sub_1411f2340(v6);
        if ((uint32_t)sub_141217a40(a1->f0x60_64, v7) == 0) {
            return 0xffffffff;
        }
    }
    v8 = (struct s_1411fbcc0_32 *)a2->f0x60_64;
    v9 = (struct s_1411fbcc0_33 *)a1->f0x60_64;
    v10 = a1->f0x68_64;
    v11 = a2->f0x68_64;
    shadow_3 = (uint64_t)v9;
    shadow_0 = (uint64_t)v8;
    if (v8 != NULL && v8->f0xb0_64 != 0) {
        v12 = sub_1411fc080(a1, 0, &shadow_0, 0);
        if (v12 != 0) {
            v9 = (struct s_1411fbcc0_33 *)shadow_0;
            goto L_b22;
        }
        v8 = (struct s_1411fbcc0_32 *)shadow_0;
    }
    if (v9 != NULL && v9->f0xb0_64 != 0) {
        v13 = sub_1411fc080(a2, 0, &shadow_3, 0);
        v9 = (struct s_1411fbcc0_33 *)shadow_3;
        if (v13 != 0) {
            v11 = v13;
            v12 = v10;
            goto L_b22;
        }
    }
    if ((void *)v9 != v8) {
        return 0xfffffffe;
    }
    v12 = v10;
L_b22:
    if (v9 == NULL) {
        return 0xfffffffe;
    }
    v3 = sub_141217dc0(v9, v12, v11, (uint32_t)a3) /* likely */;
    return v3;
}

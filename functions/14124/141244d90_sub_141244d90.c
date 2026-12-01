/* sub_141244d90 @ 0x141244d90
 * source (likely, from 1 reporter call): crypto\bn\bn_conv.c:158
 * contains code of (likely; no name: none is this function's alone): BN_hex2bn (crypto\bn\bn_conv.c:158)
 * 520 bytes, 26 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141244da4 __chkstk
 *   0x141244df7 sub_14122e090
 *   0x141244e43 sub_1412147b0
 *   0x141244e71 sub_141214390
 *   0x141244e7a sub_1411f1920
 *   0x141244e92 sub_1411f1a40
 *   0x141244ea3 sub_1411f1b40
 *   0x141244ead sub_141214ca0
 *   0x141244ebc sub_141244fa0
 *   0x141244ece sub_141214310
 *   0x141244f15 sub_1411ede40
 *   0x141244f6f sub_141214fd0
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f898c8 "crypto\\bn\\bn_conv.c"
 *   0x141f89910 "BN_hex2bn"
 * interface:
 *   signature: i32@rax sub_141244d90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141244d90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141244d90_32) == 20, "");

struct s_141244fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x141244d90 sub_141244d90 (520 bytes)
// likely: the result (heuristic)
int32_t sub_141244d90(void *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2, v5, v10, v12, v13;
    bool v3;
    int64_t v4, v11;
    struct s_141244d90_32 *v6, *v7;
    uint32_t v8;
    int32_t v9, v14, v15;

    __chkstk();
    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint8_t *)a2;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 != 45 ? (uint64_t)a2 : (uint64_t)a2 + 1;
    v3 = v1 == 45;
    v4 = 0;
    v5 = 0;
    do {
        if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)(v2 + v4), 16) == 0) break;
        v5 = (uint32_t)v5 + 1;
        v4 = v4 + 1;
    } while (v4 < 536870912);
    if ((uint32_t)v5 == 0 || (int32_t)v5 > 536870911) {
        return 0;
    }
    if (a1 == NULL) {
        return v3 + v5;
    }
    v6 = *(ptr_u *)a1;
    if (v6 != NULL) {
        if ((uint32_t)sub_141214390(v6, 2) != 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\bn\\bn_conv.c", 158, "BN_hex2bn");
            sub_1411f1b40(3, 0x80106, 0) /* likely */;
            return 0;
        }
        sub_141214ca0(v6);
        v7 = v6;
    } else {
        v6 = (struct s_141244d90_32 *)sub_1412147b0();
        if (v6 == NULL) {
            return 0;
        }
        v7 = v6;
    }
    if (sub_141244fa0(v6, (uint32_t)(v5 << 2)) == 0) {
        if (*(uint64_u *)a1 != 0) {
            return 0;
        }
        sub_141214310(v6);
        return 0;
    }
    if ((int32_t)v5 < 1) {
        v8 = 0;
    } else {
        v9 = v5;
        v8 = 0;
        v10 = 0;
        do {
            v11 = v9 > 15 ? 16 : v9;
            v12 = v9 - v11;
            v13 = 0;
            do {
                v14 = (uint32_t)sub_1411ede40(*(uint8_t *)(v12 + v2));
                v11 = v11 - 1;
                v13 = (v13 << 4) | (v14 < 0 ? 0 : v14);
                v12 = v12 + 1;
            } while (v11 > 0);
            v8 = v8 + 1;
            v15 = v9 - 16;
            *(uint64_u *)(v10 + v7->f0x0_64) = v13;
            v9 = v15;
            v10 = v10 + 8;
        } while (v9 > 0);
        v6 = v7;
    }
    v6->f0x8_32 = v8;
    sub_141214fd0(v6);
    *(ptr_u *)a1 = v6;
    if (v6->f0x8_32 != 0) {
        v6->f0x10_32 = v3;
    }
    return v3 + v5;
}

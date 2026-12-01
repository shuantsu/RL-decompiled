/* sub_1416f50b0 @ 0x1416f50b0
 * 281 bytes, 12 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f5106 sub_1416f6900
 *   0x1416f514f sub_1416fc7f0
 *   0x1416f516a (indirect)
 *   0x1416f5191 sub_1416f6900
 *   0x1416f519e (indirect)
 *   0x1416f51b3 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206140c "Proxy-"
 *   0x14206235c "%s:%s"
 *   0x142062368 "%sAuthorization: Basic %s\r\n"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416f50b0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416f50b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[360];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint8_t _pad_0x180[120];
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f50b0_0) == 520, "");

// 0x1416f50b0 sub_1416f50b0 (281 bytes)
// likely: the result (heuristic)
int32_t sub_1416f50b0(struct s_1416f50b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v10, v11;
    void *v6;
    uint32_t v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a1->f0x0_64;
    shadow_2 = 0;
    shadow_0 = 0;
    if (a2 == 0) {
        v2 = 1160;
        v3 = a1->f0x1f8_64;
        v4 = a1->f0x200_64;
    } else {
        v2 = 1136;
        v3 = a1->f0x170_64;
        v4 = a1->f0x178_64;
    }
    v5 = v2 + (uint64_t)a1;
    v6 = (void *)sub_1416f6900("%s:%s", v3, v4) /* likely */;
    if (v6 == NULL) {
        return (uint64_t)v6 + 27;
    }
    v7 = 0xffffffffffffffff;
    do {
        v7 = v7 + 1;
    } while (*(uint8_t *)(v6 + v7) != 0);
    v8 = sub_1416fc7f0(v1, v6, v7, &shadow_0, &shadow_2);
    if ((uint32_t)v8 != 0) {
        v9 = v8;
    } else if (shadow_0 != 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)v5) /* likely */;
        v10 = sub_1416f6900("%sAuthorization: Basic %s\r\n", a2 != 0 ? (uint64_t)"Proxy-" : (uint64_t)&g_141f45ceb, shadow_0) /* likely */;
        v11 = shadow_0;
        *(uint64_u *)v5 = v10;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v11) /* likely */;
        v9 = *(uint64_u *)v5 == 0 ? 27 : (uint32_t)v8;
    } else {
        v9 = v8 + 9;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
    return v9;
}

/* sub_140663b10 @ 0x140663b10
 * 339 bytes, 11 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140663b67 sub_1403a9c70
 *   0x140663b7a (indirect)
 *   0x140663b9d sub_1403a9c70
 *   0x140663bb0 (indirect)
 *   0x140663bc8 (indirect)
 *   0x140663c38 sub_1403a9c70
 *   0x140663c4b (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb900 g_1424fb900 read 8
 *   0x1424fba48 g_1424fba48 read 8
 *   0x1424fbb60 g_1424fbb60 read 8
 * interface:
 *   signature: void sub_140663b10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140663b10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[244];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[48];
    uint64_t f0x130_64; /* struct s_140663b10_32 * */
    uint8_t _pad_0x138[888];
    uint64_t f0x4b0_64; /* struct s_140663b10_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140663b10_0) == 1208, "");

struct s_140663b10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140663b10_1) == 8, "");

struct s_140663b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140663b10_32) == 1497, "");

// 0x140663b10 sub_140663b10 (339 bytes)
// likely: that there is no result (heuristic)
void sub_140663b10(struct s_140663b10_0 *a1, struct s_140663b10_1 *a2)
{
    struct s_140663b10_1 *v1;
    void *v2, *v5, *v10;
    uint64_t v3, v4, v6, v7, v8, v11;
    uint32_t v9;
    uint8_t local_28[8];
    uint32_t local_20;
    uint8_t local_1c;
    uint16_t local_1b;
    uint8_t local_19;
    uint32_t local_18;
    uint32_t local_14;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140663b10_1 *)a1->f0x4b0_64;
    if (a2 == v1) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    a1->f0x4b0_64 = (uint64_t)a2;
    v2 = (void *)a2->f0x0_64;
    v3 = *(uint64_u *)&g_1424fb900;
    *(ptr_u *)shadow_0 = a1;
    v4 = *(uint64_u *)(v2 + 536);
    ((fn_t)v4)(a2, sub_1403a9c70(a2, v3, 0), shadow_0, 0) /* likely */;
    if (v1 != NULL) {
        v5 = (void *)v1->f0x0_64;
        v6 = *(uint64_u *)&g_1424fbb60;
        *(ptr_u *)shadow_0 = a1;
        v7 = *(uint64_u *)(v5 + 536);
        ((fn_t)v7)(v1, sub_1403a9c70(v1, v6, 0), shadow_0, 0) /* likely */;
    }
    if ((a1->f0xfc_32 & 0x100000) == 0) {
        if ((uint32_t)VCALL(a1, 211)(a1) /* likely */ == 0) {
            if (*(uint8_t *)(a1->f0x130_64 + 1496) != 3) {
                v8 = *(uint64_u *)&g_1424fba48;
                *(uint64_u *)local_28 = a1->f0x4b0_64;
                local_1b = *(uint16_u *)&local_28[5];
                local_19 = *(uint8_t *)&local_28[7];
                v9 = *(uint32_u *)shadow_0 & 0xfffffffe;
                local_20 = 0;
                local_14 = v9;
                v10 = (void *)a1->f0x0_64;
                local_1c = 1;
                local_18 = 0x40000000;
                v11 = *(uint64_u *)(v10 + 536);
                ((fn_t)v11)(a1, sub_1403a9c70(a1, v8, 0), local_28, 0) /* likely */;
            }
        }
    }
    return;
}

/* sub_1409b51e0 @ 0x1409b51e0
 * 611 bytes, 20 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b5212 sub_1403a6150
 *   0x1409b5220 sub_140370630
 *   0x1409b523f sub_14096d970
 *   0x1409b52a0 memmove (import)
 *   0x1409b52b4 sub_1402d7bd0
 *   0x1409b52db sub_140324c10
 *   0x1409b5316 (indirect)
 *   0x1409b5326 (indirect)
 *   0x1409b5336 (indirect)
 *   0x1409b534e (indirect)
 *   0x1409b535f (indirect)
 *   0x1409b5370 (indirect)
 *   0x1409b537d (indirect)
 *   0x1409b538e (indirect)
 *   0x1409b53ae (indirect)
 *   0x1409b53b5 (indirect)
 *   0x1409b53bf (indirect)
 *   0x1409b53cc (indirect)
 *   0x1409b53da (indirect)
 *   0x1409b53ed sub_140979080
 *   0x1409b53f8 (indirect)
 *   0x1409b541b sub_1402e4f10
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i64@rax sub_1409b51e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1409b51e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[40];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[15];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b51e0_1) == 128, "");

struct s_1409b51e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b51e0_0) == 96, "");

struct s_1409b51e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b51e0_32) == 8, "");

struct s_1409b51e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1409b51e0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b51e0_33) == 16, "");

struct s_140979080_0; /* likely: accessed elsewhere (types.h) */

// 0x1409b51e0 sub_1409b51e0 (611 bytes)
// likely: the result (heuristic)
uint64_t sub_1409b51e0(struct s_1409b51e0_0 *a1, struct s_1409b51e0_1 *a2)
{
    struct s_1409b51e0_32 *v1;
    uint64_t v2, v3, v8, v9, v11, v12, v13, v15, v16, v17, v19, v20;
    void *v4, *v5, *v6, *v14;
    uint32_t v7, v18;
    struct s_1409b51e0_33 *v10;
    uint64_t local_68;
    uint32_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a2->f0x38_32 == -1) {
        v1 = (struct s_1409b51e0_32 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v1 = (void *)a2 + 72;
    }
    v2 = v1->f0x0_64;
    v3 = sub_140370630(a1, v2);
    if (v3 != 0) {
        return *(uint32_u *)v3;
    }
    v4 = (void *)sub_14096d970(a1);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    if ((int32_t)a1->f0x58_32 < 1) {
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        v5 = *(ptr_u *)v4;
        local_58 = 0;
        local_48 = 0x3f80000000000000;
        v6 = (void *)VTCALL(v5, 36)(v4, &local_58) /* likely */;
        v7 = (uint16_t)VCALL(v6, 1)(v6) /* likely */;
    } else {
        v7 = *(uint32_u *)(a1->f0x50_64 + ((int64_t)(int32_t)a1->f0x58_32 << 2) - 4);
        a1->f0x58_32 = a1->f0x58_32 - 1;
        v8 = sub_1402d7bd0(a1->f0x58_32, a1->f0x5c_32, 4);
        if ((uint32_t)v8 != a1->f0x5c_32) {
            a1->f0x5c_32 = v8;
            v9 = a1->f0x50_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                a1->f0x50_64 = sub_140324c10(v9, (uint32_t)(v8 << 2), 8) /* likely */;
            }
        }
    }
    v10 = (struct s_1409b51e0_33 *)VCALL(v4, 80)(v4, (uint16_t)v7) /* likely */;
    v11 = *(uint64_u *)(v10->f0x0_64 + 72);
    ((fn_t)v11)(v10, v11) /* likely */;
    v12 = *(uint64_u *)(v10->f0x0_64 + 56);
    ((fn_t)v12)(v10, v12) /* likely */;
    v13 = *(uint64_u *)(v10->f0x0_64 + 40);
    ((fn_t)v13)(v10, v13) /* likely */;
    VCALL(v10, 19)(v10, 2) /* likely */;
    VCALL(v10, 21)(v10, 3) /* likely */;
    v14 = (void *)v10->f0x0_64;
    v15 = *(uint64_u *)(v14 + 144);
    v16 = *(uint64_u *)(v14 + 136);
    if ((a2->f0x6c_8 & 2) == 0) {
        ((fn_t)v15)(v10, /*out rax*/ &v17) /* likely */;
        v18 = (uint32_t)v17 & 0xfffffffe;
    } else {
        ((fn_t)v15)(v10, /*out rax*/ &v19) /* likely */;
        v18 = (uint32_t)v19 | 1;
    }
    ((fn_t)v16)(v10, v18) /* likely */;
    VCALL(v10, 13)(v10, a2->f0x7c_32) /* likely */;
    VCALL(v10, 11)(v10, a2->f0x7c_32) /* likely */;
    v20 = *(uint64_u *)(v10->f0x0_64 + 120);
    ((fn_t)v20)(v10, sub_140979080(&local_68, (void *)a2 + 112)) /* likely */;
    v10->f0x8_64 = (uint64_t)a2;
    local_68 = v2;
    local_60 = v7;
    sub_1402e4f10(a1, shadow_0, &local_68, 0);
    return v7;
}

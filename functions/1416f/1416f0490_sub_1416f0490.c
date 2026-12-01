/* sub_1416f0490 @ 0x1416f0490
 * 509 bytes, 31 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f04e2 sub_1416ec6e0
 *   0x1416f04f0 sub_1416f0930
 *   0x1416f050c sub_1416e9160
 *   0x1416f052c sub_1416ec720
 *   0x1416f0543 sub_141702b10
 *   0x1416f0562 sub_1416da070
 *   0x1416f0577 (indirect)
 *   0x1416f0584 sub_1416da070
 *   0x1416f05a9 sub_141702b20
 *   0x1416f05be sub_1416f9100
 *   0x1416f05e8 sub_141702d10
 *   0x1416f05ef sub_1416deb30
 *   0x1416f061f sub_1416ec6e0
 *   0x1416f0630 sub_1416efb40
 *   0x1416f064c sub_1416ec720
 *   0x1416f065c sub_1416f8a20
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142062068 "Hostname %s was found in DNS cache\n"
 * interface:
 *   signature: i32@rax sub_1416f0490(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416f0490_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416f0490_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0490_0) == 8, "");

struct s_1416f0490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[3424];
    uint64_t f0xe48_64;
    uint64_t f0xe50_64;
    uint8_t _pad_0xe58[99];
    uint8_t f0xebb_8;
    uint8_t _pad_0xebc[748];
    uint64_t f0x11a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0490_32) == 4528, "");

struct s_1416f0490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0490_33) == 20, "");

struct s_1416f8a20_0; /* likely: accessed elsewhere (types.h) */

// 0x1416f0490 sub_1416f0490 (509 bytes)
// likely: the result (heuristic)
int32_t sub_1416f0490(struct s_1416f0490_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    struct s_1416f0490_32 *v1;
    void *v2;
    uint64_t v3, v4, v6, v7, v9;
    uint32_t v5;
    struct s_1416f8a20_0 *v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1416f0490_32 *)a1->f0x0_64;
    v2 = (void *)a5;
    shadow_0 = 0;
    *(uint64_u *)v2 = 0;
    if (v1->f0xe0_64 != 0) {
        sub_1416ec6e0(v1, 3);
    }
    v3 = a3;
    v4 = sub_1416f0930(a1, a2, v3) /* likely */;
    shadow_0 = v4;
    if (v4 == 0) {
        v5 = 0xffffffff;
    } else {
        sub_1416e9160(v1, "Hostname %s was found in DNS cache\n", a2) /* likely */;
        v6 = shadow_0 + 16;
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        v5 = 0;
    }
    if (v1->f0xe0_64 != 0) {
        sub_1416ec720(v1, 3);
    }
    if (shadow_0 != 0) {
        *(uint64_u *)v2 = shadow_0;
        return v5;
    }
    *(uint32_u *)&a5 = 0;
    if ((uint8_t)sub_141702b10(a1) == 0) {
        return 0xffffffff;
    }
    if (v1->f0xe48_64 != 0) {
        sub_1416da070(v1, 1);
        v7 = ((fn_t)v1->f0xe48_64)(v1->f0x11a8_64, 0, v1->f0xe50_64) /* likely */;
        sub_1416da070(v1, 0);
        if ((uint32_t)v7 != 0) {
            return 0xffffffff;
        }
    }
    if (a4 == 0 || v1->f0xebb_8 == 0) {
        v8 = (struct s_1416f8a20_0 *)sub_1416de920(a1, a2, a3, &a5);
    } else {
        v8 = (struct s_1416f8a20_0 *)sub_141702b20(a1, a2, a3, &a5);
    }
    if (v8 != NULL) {
        if (v1->f0xe0_64 != 0) {
            sub_1416ec6e0(v1, 3);
        }
        shadow_0 = sub_1416efb40(v1, v8, a2, v3) /* likely */;
        if (v1->f0xe0_64 != 0) {
            sub_1416ec720(v1, 3);
        }
        if (shadow_0 != 0) {
            v5 = 0;
            *(uint64_u *)v2 = shadow_0;
            return v5;
        }
        sub_1416f8a20(v8);
        *(uint64_u *)v2 = shadow_0;
        return v5;
    }
    if ((uint32_t)a5 == (uint32_t)(uint64_t)v8) {
        *(uint64_u *)v2 = shadow_0;
        return v5;
    }
    if (*(uint8_t *)(a1->f0x0_64 + 3771) == (uint8_t)(uint64_t)v8) {
        v9 = sub_1416deb30(a1, &shadow_0);
    } else {
        v9 = sub_141702d10(a1, &shadow_0);
    }
    if ((uint32_t)v9 == 0) {
        v5 = shadow_0 == 0;
        *(uint64_u *)v2 = shadow_0;
        return v5;
    }
    return 0xffffffff;
}

/* sub_141811d50 @ 0x141811d50
 * 693 bytes, 13 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141811d90 (indirect)
 *   0x141811da2 (indirect)
 *   0x141811db4 (indirect)
 *   0x141811df9 (indirect)
 *   0x141811e07 (indirect)
 *   0x141811e29 (indirect)
 *   0x141811e60 (indirect)
 *   0x141811e76 (indirect)
 *   0x141811e89 (indirect)
 *   0x141811ea1 (indirect)
 *   0x141811eb5 (indirect)
 *   0x141811ec7 (indirect)
 *   0x141811edb (indirect)
 *   0x141811efc (indirect)
 *   0x141811f22 (indirect)
 *   0x141811f45 (indirect)
 *   0x141811f64 (indirect)
 *   0x141811f7e (indirect)
 *   0x141811f8d (indirect)
 *   0x141811f99 (indirect)
 *   0x141811fac (indirect)
 *   0x141811fb8 (indirect)
 *   0x141811fcb (indirect)
 *   0x141811fd7 (indirect)
 *   0x141811fe4 __security_check_cookie
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141811d50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180df00_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_141811d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141811d50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811d50_0) == 104, "");

struct s_141811d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1576];
    uint64_t f0x628_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811d50_32) == 1584, "");

// 0x141811d50 sub_141811d50 (693 bytes)
// likely: that there is no result (heuristic)
void sub_141811d50(struct s_141811d50_0 *a1, void *a2)
{
    void *v1, *v3, *v4, *v5, *v7, *v8, *v15, *v17, *v19;
    uint64_t v2, v10, v11, v12, v13, v14, v16, v18, v20;
    uint32_t v6, v9;
    uint32_t local_148;
    uint32_t local_144;
    uint8_t local_140[4];
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[2];
    uint8_t local_d6[158];

    v1 = *(ptr_u *)(a1->f0x60_64 + 1576);
    v2 = VCALL(v1, 42)(v1) /* likely */;
    v3 = (void *)VCALL(v1, 39)(v1, 0) /* likely */;
    v4 = (void *)VCALL(a2, 39)(a2, 0) /* likely */;
    if (v3 != NULL && v4 != NULL) {
        v5 = *(ptr_u *)v3;
        local_128 = 0;
        local_118 = 0x3f80000000000000;
        local_108 = 0;
        local_100 = 0;
        local_f8 = 0;
        VTCALL(v5, 2)(v3, &local_128) /* likely */;
        VCALL(v4, 1)(v4, &local_128) /* likely */;
    }
    if ((uint16_t)v2 != 0) {
        v6 = 1;
        do {
            v7 = (void *)VCALL(v1, 39)(v1, (uint16_t)v6) /* likely */;
            if (v7 != NULL) {
                v8 = *(ptr_u *)v7;
                local_128 = 0;
                local_118 = 0x3f80000000000000;
                local_108 = 0;
                local_100 = 0;
                local_f8 = 0;
                local_f0 = VTCALL(v8, 22)(v7, v8) /* likely */;
                VCALL(v7, 2)(v7, &local_128) /* likely */;
                VCALL(a2, 38)(a2, &local_128, local_140) /* likely */;
            }
            v9 = v6 + 1;
            v6 = v9;
        } while (v6 <= (uint16_t)v2);
    }
    v10 = VCALL(v1, 92)(v1, &local_148) /* likely */;
    VCALL(a2, 93)(a2, v10, local_148) /* likely */;
    v11 = VCALL(v1, 94)(v1, &local_148) /* likely */;
    VCALL(a2, 95)(a2, v11, local_148) /* likely */;
    local_144 = 0;
    v12 = VCALL(v1, 100)(v1, local_d8, 20, &local_144) /* likely */;
    while ((uint32_t)v12 != 0) {
        v13 = (uint64_t)local_d6;
        v14 = (uint32_t)v12;
        for (;;) {
            VCALL(a2, 97)(a2, *(uint16_u *)(v13 - 2), *(uint16_u *)v13, *(uint32_u *)(v13 + 2)) /* likely */;
            if (v14 != 1) {
                v13 = v13 + 8;
                v14 = v14 - 1;
            } else {
                break;
            }
        }
        v12 = VCALL(v1, 100)(v1, local_d8, (uint32_t)(v14 + 19), &local_144) /* likely */;
    }
    VCALL(v1, 105)(v1, &local_134, &local_138, &local_13c) /* likely */;
    VCALL(a2, 101)(a2, local_134, local_138, local_13c) /* likely */;
    v15 = *(ptr_u *)a2;
    v16 = VCALL(v1, 106)(v1) /* likely */;
    VTCALL(v15, 102)(a2, (uint8_t)v16) /* likely */;
    v17 = *(ptr_u *)a2;
    v18 = VCALL(v1, 107)(v1, local_e8) /* likely */;
    VTCALL(v17, 103)(a2, v18) /* likely */;
    v19 = *(ptr_u *)a2;
    v20 = VCALL(v1, 108)(v1, local_e8) /* likely */;
    VTCALL(v19, 104)(a2, v20) /* likely */;
    return;
}

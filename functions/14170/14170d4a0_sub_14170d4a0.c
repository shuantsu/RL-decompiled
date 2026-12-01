/* sub_14170d4a0 @ 0x14170d4a0
 * 729 bytes, 50 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170d4cf sub_1417117f0
 *   0x14170d4d7 sub_14170dfa0
 *   0x14170d4f5 sub_14170e890
 *   0x14170d50e sub_14170d3a0
 *   0x14170d543 floor (import)
 *   0x14170d575 sub_14170d3a0
 *   0x14170d584 sub_14170e840
 *   0x14170d66f floor (import)
 *   0x14170d6a4 sub_14170d190
 *   0x14170d6bb sub_14170e890
 *   0x14170d6d7 sub_14170cfc0
 *   0x14170d708 floor (import)
 *   0x14170d732 sub_14170cfc0
 *   0x14170d741 sub_14170e840
 *   0x14170d75e sub_14170cfc0
 * tail calls:
 *   sub_14170d3a0
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * strings:
 *   0x14206b8b0 "gamma table being rebuilt"
 * interface:
 *   signature: void sub_14170d4a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14170d4a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[348];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[271];
    uint8_t f0x26f_8;
    uint8_t _pad_0x270[64];
    uint32_t f0x2b0_32;
    uint32_t f0x2b4_32;
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[4];
    uint64_t f0x2c0_64;
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[32];
    uint8_t f0x2f0_8;
    uint8_t f0x2f1_8;
    uint8_t f0x2f2_8;
    uint8_t f0x2f3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170d4a0_0) == 756, "");

// 0x14170d4a0 sub_14170d4a0 (729 bytes)
// likely: that there is no result (heuristic)
void sub_14170d4a0(struct s_14170d4a0_0 *a1, int32_t a2)
{
    struct s_14170d4a0_0 *v1;
    int32_t v2, v7, v19, v26;
    int64_t v3, v8, v20, v27;
    uint128_t v4, v23;
    double v5, v22, v24;
    uint32_t v6, v13, v14, v16, v21, v25;
    uint64_t v9, v18;
    uint8_t v10, v11, v12, v15;
    bool v17;

    if (a1->f0x2c0_64 != 0 || a1->f0x2c8_64 != 0) {
        sub_1417117f0(a1, "gamma table being rebuilt");
        sub_14170dfa0(a1);
        v1 = (struct s_14170d4a0_0 *)__clobbered_rcx;
    } else {
        v1 = a1;
    }
    if (a2 <= 8) {
        v2 = a1->f0x2b8_32;
        if (v2 < 1) {
            v3 = 0x186a0;
        } else {
            v3 = sub_14170e890(a1->f0x2b4_32, (uint32_t)v2) /* likely */;
        }
        sub_14170d3a0(a1, (void *)a1 + 704, (uint32_t)v3);
        if ((a1->f0x15c_32 & 0x600080) == 0) {
            return;
        }
        v4 = v_sitof32to64x2((uint64_t)a1->f0x2b4_32);
        v5 = as_f64((uint64_t)floor(insert128(0x4202a05f20000000, as_u64(10000000000.0 / as_f64((uint64_t)v4) + 0.5), 0, 64), v4) /* likely */);
        if (!(2147483647.0 >= v5) || !(v5 >= -2147483648.0)) {
            v6 = 0;
        } else {
            v6 = f64_to_i32_trunc(v5);
        }
        sub_14170d3a0(a1, (void *)a1 + 728, v6);
        v7 = a1->f0x2b8_32;
        if (v7 < 1) {
            v8 = a1->f0x2b4_32;
        } else {
            v8 = sub_14170e840((uint32_t)v7) /* likely */;
        }
        sub_14170d3a0(a1, (void *)a1 + 720, (uint32_t)v8); return;
    }
    if ((a1->f0x26f_8 & 2) == 0) {
        v9 = a1->f0x2f3_8;
    } else {
        v10 = a1->f0x2f0_8;
        v11 = a1->f0x2f1_8;
        v12 = a1->f0x2f2_8;
        v13 = v11 > v10 ? (uint32_t)v11 : (uint32_t)v10;
        if (v12 <= (uint8_t)v13) {
            v9 = v13;
            v1 = (struct s_14170d4a0_0 *)(uint64_t)v11;
        } else {
            v9 = v12;
            v1 = (struct s_14170d4a0_0 *)(uint64_t)v11;
        }
    }
    v14 = v9 - 1;
    if ((uint8_t)v14 > 14) {
        v15 = 0;
    } else {
        v15 = 16 - (uint8_t)v9;
    }
    v16 = a1->f0x15c_32 & 0x4000400;
    v17 = v16 == 0;
    if (v17 || v15 > 4) {
        v18 = v15 > 8 ? 8 : (uint32_t)v15;
    } else {
        v18 = ((uint64_t)v1 & 0xffffffffffffff00) | 5;
    }
    a1->f0x2b0_32 = (uint8_t)v18;
    if (v17) {
        v19 = a1->f0x2b8_32;
        if (v19 < 1) {
            v20 = 0x186a0;
        } else {
            v20 = sub_14170e890(a1->f0x2b4_32, (uint32_t)v19) /* likely */;
        }
        sub_14170cfc0(a1, (void *)a1 + 712, (uint8_t)v18, (uint32_t)v20);
    } else {
        if ((int32_t)a1->f0x2b8_32 < 1) {
            v21 = 0x186a0;
        } else {
            v22 = as_f64((uint64_t)floor(v18, v16) /* likely */);
            if (!(2147483647.0 >= v22) || !(v22 >= -2147483648.0)) {
                v21 = 0;
            } else {
                v21 = f64_to_i32_trunc(v22);
            }
        }
        sub_14170d190(a1, (void *)a1 + 712, (uint8_t)v18, v21) /* likely */;
    }
    if ((a1->f0x15c_32 & 0x600080) == 0) {
        return;
    }
    v23 = v_sitof32to64x2((uint64_t)a1->f0x2b4_32);
    v24 = as_f64((uint64_t)floor(insert128(0x4202a05f20000000, as_u64(10000000000.0 / as_f64((uint64_t)v23) + 0.5), 0, 64), v23) /* likely */);
    if (!(2147483647.0 >= v24) || !(v24 >= -2147483648.0)) {
        v25 = 0;
    } else {
        v25 = f64_to_i32_trunc(v24);
    }
    sub_14170cfc0(a1, (void *)a1 + 744, (uint8_t)v18, v25);
    v26 = a1->f0x2b8_32;
    if (v26 < 1) {
        v27 = a1->f0x2b4_32;
    } else {
        v27 = sub_14170e840((uint32_t)v26) /* likely */;
    }
    sub_14170cfc0(a1, (void *)a1 + 736, (uint8_t)v18, (uint32_t)v27);
    return;
}

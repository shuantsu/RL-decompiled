/* oo2::LRM_Fill @ 0x141167aa0
 * name: oo2::LRM_Fill (string, likely); C name oo2__LRM_Fill
 * source (likely, from 3 reporter calls): v:\devel\projects\oodle2\core\longrangematcher.cpp:371-376
 * name from strings (likely, unique): "oo2::LRM_Fill" in v:\devel\projects\oodle2\core\longrangematcher.cpp:371-376
 * 697 bytes, 38 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141167ae7 (indirect)
 *   0x141167b31 sub_141123040
 *   0x141167b60 sub_141123040
 *   0x141167b8d sub_141123040
 *   0x141167c0c sub_1411688c0
 *   0x141167c19 (indirect)
 *   0x141167c66 sub_141168310
 *   0x141167cc1 sub_1411688c0
 *   0x141167cce (indirect)
 *   0x141167ced sub_141166640
 *   0x141167d17 sub_141167740
 *   0x141167d26 sub_1411683c0
 *   0x141167d3b (indirect)
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4a038 "v:\\devel\\projects\\oodle2\\core\\longrangematcher.cpp"
 *   0x141f4a070 "oo2::LRM_Fill"
 *   0x141f4a080 "bufSize >= hash_length"
 *   0x141f4a098 "hash_length >= LRM_MIN_MATCH_LEN"
 *   0x141f4a0c0 "bufSize <= (1<<30)"
 * globals:
 *   0x142398528 g_142398528 read 8
 *   0x142519dd8 g_142519dd8 read 8
 *   0x142519de0 g_142519de0 read 8
 * interface:
 *   signature: i64@rax oo2__LRM_Fill(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141167740_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141167aa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141167aa0_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141167aa0_0) == 80, "");

struct s_141167aa0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141167aa0_32) == 8, "");

// 0x141167aa0 oo2__LRM_Fill (697 bytes)
// likely: the result (heuristic)
struct s_141167aa0_0 *oo2__LRM_Fill(struct s_141167aa0_0 *a1, uint64_t a2, int64_t a3, int32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v10, v20, v22;
    int32_t v2, v9, v11, v12, v17;
    int64_t v3, v7, v8, v19;
    uint64_t v4, v5, v6, v13, v14, v15, v18, v23, v24, v25, v27;
    struct s_141167aa0_32 *v16, *v21;
    void *v26;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a5;
    v2 = a6;
    *(uint64_u *)shadow_1 = a2;
    local_48 = 0xfffffffffffffffe;
    v3 = a4;
    v4 = *(uint64_u *)&g_142519dd8;
    if (v4 == 0) {
        v5 = 0xffffffffffffffff;
        v6 = 0xffffffffffffffff;
    } else {
        v5 = ((fn_t)v4)("oo2::LRM_Fill", 0) /* likely */;
        v6 = v5;
    }
    local_40 = v5;
    if (a3 < v2) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    if (v2 <= 7) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    if (a3 >= 1073741825) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    v7 = a3 - v2;
    local_50 = v3;
    v8 = v7 / v3;
    a1->f0x38_64 = a2;
    a1->f0x40_64 = a2;
    a1->f0x48_64 = a3;
    a1->f0x30_32 = v2;
    v9 = v2 - 1;
    if (v9 < 1) {
        v10 = 1;
    } else {
        v11 = v9;
        v10 = 1;
        do {
            v12 = v11 - 1;
            v10 = v10 * 0x2c2c57ed;
            v11 = v12;
        } while (v11 > 0);
    }
    a1->f0x34_32 = v10;
    v13 = v8 + 2;
    v14 = a1->f0x18_64;
    if (v13 >= v14) {
        if (v13 > a1->f0x10_64) {
            v15 = sub_1411688c0((void *)a1 + 8, v13, v14);
            if (v15 != 0) {
                ((fn_t)*(uint64_u *)&g_142398528)(v15) /* likely */;
            }
        }
        a1->f0x18_64 = a1->f0x18_64 + (v13 - v14);
        v13 = a1->f0x18_64;
    } else {
        a1->f0x18_64 = v13;
    }
    if (v13 == 0) {
        v16 = NULL;
    } else {
        v16 = (struct s_141167aa0_32 *)a1->f0x8_64;
    }
    local_58 = (uint64_t)v16;
    if (v7 < 0) {
        v17 = 0;
    } else {
        v18 = *(uint64_u *)shadow_1;
        v19 = 0;
        v20 = 0xffffffff;
        v21 = v16;
        v17 = 0;
        do {
            v22 = (uint32_t)sub_141168310(v19 + v18, (uint32_t)v2);
            if (v22 != v20) {
                v21->f0x0_32 = v22;
                v21->f0x4_32 = v19;
                v20 = v22;
                v21 = (void *)v21 + 8;
                v17 = v17 + 1;
            }
            v19 = v19 + v3;
        } while (v19 <= v7);
        v13 = a1->f0x18_64;
        v5 = v6;
    }
    v23 = v17;
    v24 = v23 + 1;
    if (v24 >= v13) {
        if (v24 > a1->f0x10_64) {
            v25 = sub_1411688c0((void *)a1 + 8, v24, v13);
            if (v25 != 0) {
                ((fn_t)*(uint64_u *)&g_142398528)(v25) /* likely */;
            }
        }
        a1->f0x18_64 = a1->f0x18_64 + (v24 - v13);
    } else {
        a1->f0x18_64 = v24;
    }
    v26 = (void *)v16 + (v23 << 3);
    sub_141166640(v16, v26);
    *(uint64_u *)shadow_1 = *(uint64_u *)(v26 - 8);
    *(uint32_u *)shadow_1 = 0xffffffff;
    *(uint64_u *)v26 = *(uint64_u *)shadow_1;
    sub_141167740(a1);
    sub_1411683c0(a1, v1);
    v27 = *(uint64_u *)&g_142519de0;
    if (v27 != 0) {
        ((fn_t)v27)(v5) /* likely */;
    }
    return a1;
}

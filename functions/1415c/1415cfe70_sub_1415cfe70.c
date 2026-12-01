/* sub_1415cfe70 @ 0x1415cfe70
 * 324 bytes, 7 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cff30 sub_14163b0d0
 *   0x1415cff4b sub_14165d0e0
 *   0x1415cff7e sub_141650600
 *   0x1415cff85 sub_141650390
 *   0x1415cff9a __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x14203d6e8 "flash.geom.Vector3D"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415cfe70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cfe70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cfe70_32 * */
    uint8_t _pad_0x30[40];
    union { uint64_t f0x58_64; double f0x58_f64; };
    uint8_t _pad_0x60[24];
    union { uint64_t f0x78_64; double f0x78_f64; };
    uint8_t _pad_0x80[24];
    union { uint64_t f0x98_64; double f0x98_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cfe70_0) == 160, "");

struct s_1415cfe70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415cfe70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cfe70_32) == 136, "");

struct s_1415cfe70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cfe70_33) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

// 0x1415cfe70 sub_1415cfe70 (324 bytes)
// likely: that there is no result (heuristic)
void sub_1415cfe70(struct s_1415cfe70_0 *a1, void *a2)
{
    double v1, v2, v3;
    struct s_1415cfe70_32 *v4;
    struct s_1415cfe70_33 *v5;
    uint64_t v6, v7;
    uint32_t v8;
    uint8_t local_d8[48];
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_18;

    local_18 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_d8;
    v1 = a1->f0x58_f64;
    local_90 = 0;
    local_98 = 4;
    local_78 = 4;
    local_a0 = 19;
    local_88 = as_u64(v1 * 0.05);
    v2 = a1->f0x78_f64;
    local_70 = 0;
    local_68 = as_u64(v2 * 0.05);
    v3 = a1->f0x98_f64;
    local_50 = 0;
    local_30 = 0;
    v4 = (struct s_1415cfe70_32 *)a1->f0x28_64;
    local_58 = 4;
    local_38 = 4;
    local_48 = as_u64(v3 * 0.05);
    local_28 = 0;
    v5 = (struct s_1415cfe70_33 *)v4->f0x80_64;
    local_a8 = (uint64_t)"flash.geom.Vector3D";
    sub_14165d0e0(v5, a2, sub_14163b0d0(v5, &local_a8, v5->f0x1a8_64), 4, &local_98) /* likely */;
    v6 = (uint64_t)&local_18;
    v7 = 4;
    do {
        v6 = v6 - 32;
        v8 = *(uint32_u *)v6;
        if ((uint8_t)(v8 & 0x1f) < 10) goto continue_b5;
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141650390(v6);
        } else {
            sub_141650600(v6);
        }
    continue_b5:
        v7 = v7 - 1;
    } while (v7 != 0);
    __security_check_cookie(local_18 ^ (uint64_t)local_d8) /* likely */;
    return;
}

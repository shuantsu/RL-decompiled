/* sub_1415cb300 @ 0x1415cb300
 * 189 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cb370 sub_14165d200
 *   0x1415cb39e sub_141650600
 *   0x1415cb3a5 sub_141650390
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * strings:
 *   0x1420303a8 "flash.geom.Point"
 * interface:
 *   signature: void sub_1415cb300(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rdi, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cb300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cb300_32 * */
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cb300_0) == 96, "");

struct s_1415cb300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14165d200_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cb300_32) == 136, "");

struct s_14165d200_0; /* likely: accessed elsewhere (types.h) */

// 0x1415cb300 sub_1415cb300 (189 bytes)
// likely: that there is no result (heuristic)
void sub_1415cb300(struct s_1415cb300_0 *a1, void *a2)
{
    uint64_t rdi; // = rdi at entry
    double v1, v2;
    struct s_1415cb300_32 *v3;
    uint64_t v4, v5;
    uint32_t v6;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_8 = rdi;
    v1 = a1->f0x50_f64 + a1->f0x48_f64;
    local_48 = 4;
    local_40 = 0;
    local_28 = 4;
    local_38 = as_u64(v1);
    v2 = a1->f0x58_f64 + a1->f0x40_f64;
    v3 = (struct s_1415cb300_32 *)a1->f0x28_64;
    local_20 = 0;
    local_18 = as_u64(v2);
    sub_14165d200(v3->f0x80_64, shadow_0, a2, "flash.geom.Point", 2, &local_48);
    v4 = (uint64_t)&local_8;
    v5 = 2;
    do {
        v4 = v4 - 32;
        v6 = *(uint32_u *)v4;
        if ((uint8_t)(v6 & 0x1f) < 10) goto continue_b5;
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(v4);
        } else {
            sub_141650600(v4);
        }
    continue_b5:
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}

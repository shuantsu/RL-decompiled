/* sub_1410dce00 @ 0x1410dce00
 * 168 bytes, 3 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410dce33 __chkstk
 *   0x1410dce46 sub_1410dd890
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410dce00(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410dc970_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1410dce00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410dce00_0) == 44, "");

// 0x1410dce00 sub_1410dce00 (168 bytes)
// likely: the result (heuristic)
int32_t sub_1410dce00(struct s_1410dce00_0 *a1, void *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t v1, v2, v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_28[32];
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_8 = rbp;
    v1 = (uint64_t)a1->f0x28_32 << 3;
    shadow_0 = rbx;
    v2 = v1 + 15;
    if (v2 <= v1) {
        v2 = 0xffffffffffffff0;
    }
    __chkstk();
    v3 = sub_1410dd890(local_28 - (v2 & 0xfffffffffffffff0) + 32, a1, a2);
    v4 = a1->f0x28_32;
    v5 = v3 + 64;
    a1->f0x0_64 = (uint64_t)a1 + 64;
    v6 = v4 << 2;
    v7 = v6 + v5;
    a1->f0x8_64 = v5 + (uint64_t)a1;
    a1->f0x10_64 = v7 + (uint64_t)a1;
    v8 = v4 << 3;
    v9 = (v6 + 7 + v7) & 0xfffffff8;
    a1->f0x18_64 = v9 + (uint64_t)a1;
    v10 = v9 + v8;
    a1->f0x20_64 = v10 + (uint64_t)a1;
    return v10 + v8;
}

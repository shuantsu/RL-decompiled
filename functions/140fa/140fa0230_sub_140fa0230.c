/* sub_140fa0230 @ 0x140fa0230
 * 299 bytes, 9 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa026b sub_140fa1d60
 *   0x140fa02b4 __chkstk
 *   0x140fa02e2 (indirect)
 *   0x140fa02f0 sub_140fa1f60
 *   0x140fa0319 sub_140fa3000
 *   0x140fa0324 sub_140fa1e80
 *   0x140fa032f sub_140fa1f60
 *   0x140fa0339 sub_140fa0360
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f171c8 "CallGlobalExt WhenAll"
 * globals:
 *   0x142517e40 g_142517e40 read|addr|indexed 4
 *   0x142517e50 g_142517e50 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_140fa0230(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa1b60_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_140fa1d60_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa0230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_140fa0230_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa0230_32) == 32, "");

struct s_140fa1f60_1; /* likely: accessed elsewhere (types.h) */

struct s_140fa1d70_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa0230 sub_140fa0230 (299 bytes)
// likely: the result (heuristic)
struct s_140fa1d60_0 *sub_140fa0230(struct s_140fa1d60_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint32_t v1, v3, v10;
    uint64_t v2, v5, v6, v8, v9;
    struct s_140fa1d70_0 *v4;
    struct s_140fa0230_32 *v7;
    uint8_t local_68[48];
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_2 = rsi;
    shadow_3 = rdi;
    v1 = a2 != 0 ? (uint32_t)(a2 == 0 ? a3 : (uint64_t)ctz32(a2)) : 32;
    sub_140fa1d60(a1, 1);
    v2 = (uint64_t)v1 * 24;
    v3 = *(uint32_u *)(g_142517e40 + v2);
    if (v3 == 0) {
        v4 = (struct s_140fa1d70_0 *)sub_140fa1e80(local_38);
    } else {
        v5 = (uint64_t)v3 << 4;
        v6 = v5 + 15;
        if (v6 <= v5) {
            v6 = 0xffffffffffffff0;
        }
        __chkstk();
        v7 = *(ptr_u *)(g_142517e50 + v2);
        v8 = (uint64_t)local_68 - (v6 & 0xfffffffffffffff0);
        v9 = v8 + 48;
        v10 = 0;
        while (v7 != NULL) {
            sub_140fa1f60(((uint64_t)v10 << 4) + v9, ((fn_t)v7->f0x8_64)(local_38, v7, a2, v7->f0x10_64) /* likely */);
            v7 = (struct s_140fa0230_32 *)v7->f0x18_64;
            v10 = v10 + 1;
        }
        *(uint32_u *)(v8 + 32) = 1;
        v4 = (struct s_140fa1d70_0 *)sub_140fa3000(local_38, v9, v3, "CallGlobalExt WhenAll", 1);
    }
    sub_140fa1f60(a1, v4);
    sub_140fa0360(a2, v1);
    return a1;
}

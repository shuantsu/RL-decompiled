/* sub_140011167 @ 0x140011167
 * 224 bytes, 8 blocks, 55 instructions; found by SharedTail (Medium confidence); state ok
 * calls:
 *   0x140011219 sub_140011260
 * tail calls:
 *   sub_140012786
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x14001124d: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_140011167(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000ca4d_3 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140011260_0; /* likely: accessed elsewhere (types.h) */

struct s_140011167_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140011167_32) == 24, "");

// 0x140011167 sub_140011167 (224 bytes)
// likely: the result (heuristic)
int32_t sub_140011167(struct s_140011260_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t r11; // = r11 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rdi; // = rdi at entry
    uint64_t rax; // = rax at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    if (((uint32_t)r11 & 0x80108) == 0x80108) {
        return sub_140012786(a1, a2, a3, a4);
    }
    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    v1 = a4 << 3;
    v2 = -v1;
    v3 = v2 << 1;
    v4 = (uint64_t)&local_30 + v3 - 320;
    v5 = (v4 - rdi) & 0xfff;
    if (v1 * 3 < v5) {
        v6 = v2 - v1 + 3776;
        v7 = v4 - (v5 < v6 ? 0 : v5 - v6);
    } else {
        v7 = (uint64_t)&local_30 - v5 + v3 - 320;
    }
    v8 = v7 & 0xffffffffffffffc0;
    v9 = (((uint64_t)&local_30 - v8) & 0xfffffffffffff000) + v8;
    if (v9 > v8) {
        do {
            v9 = v9 - 4096;
        } while (v9 > v8);
    }
    *(uint64_u *)(v9 + 40) = rax;
    sub_140011260(a1, a2, a3, v1);
    return 1;
}

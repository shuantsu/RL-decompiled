/* sub_140375010 @ 0x140375010
 * 454 bytes, 23 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037507a __chkstk
 *   0x14037508f memset (import)
 *   0x1403750f1 (indirect)
 *   0x140375125 (indirect)
 *   0x14037515d (indirect)
 *   0x140375172 sub_140339800
 *   0x140375199 (indirect)
 *   0x1403751ab memset (import)
 *   0x1403751b7 __security_check_cookie
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140375010(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036df60_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140375010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140375010_1) == 48, "");

struct s_140375010_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140375010_32 * */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[132];
    uint64_t f0x118_64; /* struct s_140375010_33 * */
    uint8_t _pad_0x120[38];
    uint16_t f0x146_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140375010_3) == 328, "");

struct s_140375010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140375010_32 * */
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140375010_32) == 156, "");

struct s_140375010_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_140375010_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140375010_33) == 176, "");

struct s_140375010_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140375010_34) == 124, "");

// 0x140375010 sub_140375010 (454 bytes)
// likely: that there is no result (heuristic)
void sub_140375010(uint64_t a1, struct s_140375010_1 *a2, uint64_t a3, struct s_140375010_3 *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    int32_t v1;
    uint64_t v2, v3, v4, v7, v9, v11;
    void *v5, *v8, *v10;
    struct s_140375010_32 *v6;
    struct s_140375010_33 *v12;
    struct s_140375010_34 *v13;
    uint8_t local_58[32];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    v1 = a4->f0x90_32;
    if (v1 != 0) {
        v2 = (uint64_t)(v1 + 7) & 0xfffffffffffffff8;
        v3 = v2 + 15;
        if (v3 <= v2) {
            v3 = 0xffffffffffffff0;
        }
        __chkstk();
        v4 = (uint64_t)local_58 - (v3 & 0xfffffffffffffff0) + 32;
    } else {
        v4 = 0;
    }
    memset(v4, 0, (int64_t)v1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = (struct s_140375010_32 *)a4->f0x88_64;
    while (*(uint8_t *)v5 != 22) {
        *(uint64_u *)&g_1423b0dd0 = 0;
        *(uint64_u *)&g_1423b0dd8 = 0;
        if ((v6->f0x78_32 >> 8) & 1) {
            v7 = 0;
        } else {
            v7 = (int32_t)v6->f0x98_32 + v4;
        }
        v8 = (void *)a2->f0x28_64;
        v9 = *(uint8_t *)v8;
        a2->f0x28_64 = (uint64_t)v8 + 1;
        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, v7) /* likely */;
        v5 = (void *)a2->f0x28_64;
        v6 = (struct s_140375010_32 *)v6->f0x60_64;
    }
    v10 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        v11 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v11, a2, 0) /* likely */;
    }
    v12 = (struct s_140375010_33 *)a4->f0x118_64;
    while (v12 != NULL) {
        if (!((v12->f0x78_32 >> 8) & 1) || (int32_t)v12->f0x98_32 >= a4->f0x146_16) {
            VCALL(v12, 98)(v12, (int32_t)v12->f0x98_32 + v4) /* likely */;
        }
        v12 = (struct s_140375010_33 *)v12->f0xa8_64;
    }
    v13 = (struct s_140375010_34 *)sub_140339800(a4);
    if (v13 != NULL) {
        if ((v13->f0x78_32 >> 22) & 1) {
            VCALL(v13, 98)(v13, a3) /* likely */;
        }
        memset(a3, 0, (int64_t)(int32_t)(v13->f0x74_32 * v13->f0x70_32)) /* likely */;
    }
    return;
}

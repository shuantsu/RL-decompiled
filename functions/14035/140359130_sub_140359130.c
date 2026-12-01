/* sub_140359130 @ 0x140359130
 * 474 bytes, 18 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035919a (indirect)
 *   0x14035921d __chkstk
 *   0x140359232 memset (import)
 *   0x14035925a (indirect)
 *   0x140359285 (indirect)
 *   0x140359290 sub_14036f130
 *   0x1403592ab (indirect)
 *   0x1403592eb __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140359130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140359130_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140359130_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359130_1) == 48, "");

struct s_140359130_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint16_t f0x1_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359130_32) == 3, "");

struct s_140359130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140359130_34 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_140359130_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359130_33) == 208, "");

struct s_140359130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359130_34) == 492, "");

struct s_140359130_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359130_35) == 124, "");

struct s_14036f130_2; /* likely: accessed elsewhere (types.h) */

// 0x140359130 sub_140359130 (474 bytes)
// likely: that there is no result (heuristic)
void sub_140359130(uint64_t a1, struct s_140359130_1 *a2, void *a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_140359130_32 *v1, *v3, *v12, *v14;
    uint64_t v2, v9, v10, v11, v13, v15, v16;
    uint8_t v4;
    struct s_140359130_33 *v5;
    struct s_140359130_35 *v6;
    struct s_14036f130_2 *v7;
    int32_t v8;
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
    *(uint64_u *)&g_1423b0dd8 = a1;
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (struct s_140359130_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    v3 = (struct s_140359130_32 *)a2->f0x28_64;
    v4 = v3->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v3->f0x1_8;
    if (*(uint64_u *)&g_1423b0dd0 == 0) {
        a2->f0x28_64 = (uint64_t)v3 + 3 + v3->f0x1_16;
        *(uint32_u *)a3 = v4 != 0 ? (uint32_t)0 : 0xffffffff;
    } else {
        a2->f0x28_64 = (uint64_t)v3 + 3;
        v5 = *(ptr_u *)&g_1423b0da0;
        if (v5 == NULL || (*(uint32_u *)(v5->f0x50_64 + 488) & 0x200000) == 0) {
            v5 = NULL;
        }
        v6 = (struct s_140359130_35 *)v5->f0xc8_64;
        v7 = *(ptr_u *)&g_1423b0dd0;
        v8 = v6->f0x74_32;
        if (v8 != 0) {
            v9 = (uint64_t)(v8 + 7) & 0xfffffffffffffff8;
            v10 = v9 + 15;
            if (v10 <= v9) {
                v10 = 0xffffffffffffff0;
            }
            __chkstk();
            v11 = (uint64_t)local_58 - (v10 & 0xfffffffffffffff0) + 32;
        } else {
            v11 = 0;
        }
        memset(v11, 0, (int64_t)v8) /* likely */;
        v12 = (struct s_140359130_32 *)a2->f0x28_64;
        v13 = v12->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v12->f0x1_8;
        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, v11) /* likely */;
        v14 = (struct s_140359130_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)&v14->f0x1_8;
        if (v14->f0x1_8 == 65) {
            v15 = a2->f0x20_64;
            a2->f0x28_64 = (uint64_t)v14 + 2;
            ((fn_t)*(uint64_u *)&g_1423de9b8)(v15, a2, 0) /* likely */;
        }
        v16 = sub_14036f130(v6, v11, v7);
        if ((v6->f0x78_32 >> 22) & 1) {
            VCALL(v6, 98)(v6, v11) /* likely */;
        }
        if (v4 == 0) {
            *(uint32_u *)a3 = v16;
        } else {
            *(uint32_u *)a3 = (uint32_t)v16 != -1;
        }
    }
    return;
}

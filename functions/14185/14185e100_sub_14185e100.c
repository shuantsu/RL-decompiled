/* sub_14185e100 @ 0x14185e100
 * 429 bytes, 15 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185e17b (indirect)
 *   0x14185e1a9 __chkstk
 *   0x14185e1c8 sub_1417bd820
 *   0x14185e211 sub_14177c0b0
 *   0x14185e221 sub_14177c7d0
 *   0x14185e238 memcpy (import)
 *   0x14185e271 (indirect)
 *   0x14185e279 sub_14177c0e0
 *   0x14185e285 __security_check_cookie
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423ab978 g_1423ab978 read 4
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_14185e100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185e100_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185e100_1) == 12, "");

struct s_14185e100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185e100_0) == 16, "");

struct s_14185e100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1417bd820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185e100_32) == 16, "");

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_14185e100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185e100_33) == 48, "");

struct s_14185e100_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185e100_34) == 16, "");

// 0x14185e100 sub_14185e100 (429 bytes)
// likely: that there is no result (heuristic)
void sub_14185e100(struct s_14185e100_0 *a1, struct s_14185e100_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint32_t v1;
    void *v2, *v7, *v9, *v13, *v15;
    uint64_t v3, v4, v5, v6, v10, v11, v14;
    bool v8;
    struct s_14185e100_33 *v12;
    uint8_t local_98[32];
    uint8_t local_78;
    uint64_t local_68;
    uint8_t local_60[40];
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
    local_68 = 0xfffffffffffffffe;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    local_78 = 0;
    v3 = (uint64_t)v1 << 3;
    if (v3 <= *(uint32_u *)&g_1423ab978) {
        v4 = (uint64_t)v1 << 2;
        v5 = v4 + 15;
        if (v5 <= v4) {
            v5 = 0xffffffffffffff0;
        }
        __chkstk();
        v6 = (uint64_t)local_98 - (v5 & 0xfffffffffffffff0) + 32;
    } else {
        v7 = *(ptr_u *)&g_1425578d0;
        v6 = VCALL(v7, 2)(v7, (uint64_t)v1 << 2, 1) /* likely */;
        local_78 = 1;
    }
    v8 = v1 == 0;
    if (!v8) {
        v9 = v2;
        v10 = v6;
        v11 = v1;
        do {
            v12 = (struct s_14185e100_33 *)sub_1417bd820(*(uint64_u *)(*(uint64_u *)v9 + 8));
            *(float_u *)v10 = v12->f0x28_f32 * a2->f0x4_f32 + v12->f0x24_f32 * a2->f0x0_f32 + v12->f0x2c_f32 * a2->f0x8_f32;
            v9 = v9 + 8;
            v10 = v10 + 4;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    sub_14177c0b0(local_60);
    v13 = *(ptr_u *)(sub_14177c7d0(local_60, v6, v1) + 8);
    memcpy(v6, v2, v3) /* likely */;
    if (!v8) {
        v14 = v1;
        do {
            *(uint64_u *)v2 = *(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)v13 << 3));
            v13 = v13 + 4;
            v2 = v2 + 8;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    if (local_78 != 0 && v6 != 0) {
        v15 = *(ptr_u *)&g_1425578d0;
        VCALL(v15, 5)(v15, v6) /* likely */;
    }
    sub_14177c0e0(local_60);
    return;
}

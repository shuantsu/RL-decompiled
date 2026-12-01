/* SSL_clear @ 0x14119b6f0
 * name: SSL_clear (string, likely)
 * source (likely, from 4 reporter calls): ssl\ssl_lib.c:572-624
 * name from strings (likely, unique): "SSL_clear" in ssl\ssl_lib.c:572-593
 * 533 bytes, 12 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119b6f7 __chkstk
 *   0x14119b709 sub_1411f1920
 *   0x14119b721 sub_1411f1a40
 *   0x14119b732 sub_1411f1b40
 *   0x14119b744 sub_1411a1d60
 *   0x14119b756 sub_1411a14d0
 *   0x14119b769 sub_1411a14d0
 *   0x14119b789 sub_1411e1720
 *   0x14119b7c0 sub_1411f1920
 *   0x14119b7d8 sub_1411f1a40
 *   0x14119b7e9 sub_1411f1b40
 *   0x14119b7fe sub_1411a0420
 *   0x14119b81f sub_1411ef680
 *   0x14119b82e sub_14119d9a0
 *   0x14119b84a sub_1411f85e0
 *   0x14119b868 sub_1411e7f20
 *   0x14119b884 sub_1411e5a10
 *   0x14119b89d sub_1411e1720
 *   0x14119b8c4 (indirect)
 *   0x14119b8d9 (indirect)
 *   0x14119b8de (indirect)
 *   0x14119b8f0 sub_1411a7880
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55b58 "SSL_clear"
 * interface:
 *   signature: i32@rax SSL_clear(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119b6f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[24];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64; /* struct s_1411ef680_0 * */
    uint8_t _pad_0x90[1088];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[4];
    uint64_t f0x4d8_64; /* struct s_1411e5a10_0 * */
    uint8_t _pad_0x4e0[24];
    uint64_t f0x4f8_64;
    uint64_t f0x500_64;
    uint8_t _pad_0x508[4];
    uint64_t f0x50c_64;
    uint8_t _pad_0x514[972];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[44];
    uint64_t f0x910_64; /* struct s_1411a14d0_0 * */
    uint64_t f0x918_64; /* struct s_1411a14d0_0 * */
    uint64_t f0x920_64;
    uint64_t f0x928_64;
    uint8_t _pad_0x930[72];
    uint32_t f0x978_32;
    uint8_t _pad_0x97c[36];
    uint64_t f0x9a0_64; /* struct s_14119b6f0_32 * */
    uint8_t _pad_0x9a8[88];
    uint32_t f0xa00_32;
    uint32_t f0xa04_32;
    uint8_t _pad_0xa08[400];
    uint32_t f0xb98_32;
    uint32_t f0xb9c_32;
    uint8_t _pad_0xba0[32];
    uint64_t f0xbc0_64; /* struct s_1411f8b00_0 * */
    uint8_t _pad_0xbc8[4256];
    uint64_t f0x1c68_64;
    uint8_t _pad_0x1c70[40];
    uint64_t f0x1c98_64;
    uint64_t f0x1ca0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119b6f0_0) == 7336, "");

struct s_1411a14d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ef680_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5a10_0; /* likely: accessed elsewhere (types.h) */

struct s_14119b6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119b6f0_32) == 16, "");

// 0x14119b6f0 SSL_clear (533 bytes)
// likely: the result (heuristic)
int32_t SSL_clear(struct s_14119b6f0_0 *a1)
{
    uint32_t v1;
    struct s_1411ef680_0 *v2;
    struct s_1411f8b00_0 *v3;
    uint64_t v4, v7, v8;
    struct s_1411e5a10_0 *v5;
    struct s_14119b6f0_32 *v6;
    void *v9;

    __chkstk();
    if (a1->f0x8_64 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_lib.c", 572, "SSL_clear");
        sub_1411f1b40(20, 188, 0) /* likely */;
        return 0;
    }
    if ((uint32_t)sub_1411a1d60(a1) != 0) {
        sub_1411a14d0(a1->f0x910_64);
        a1->f0x910_64 = 0;
    }
    sub_1411a14d0(a1->f0x918_64);
    a1->f0x918_64 = 0;
    sub_1411e1720();
    a1->f0x920_64 = 0;
    a1->f0x928_64 = 0;
    a1->f0x8e0_32 = 0;
    a1->f0x1c68_64 = 0;
    a1->f0x978_32 = 0;
    a1->f0x4d0_32 = 0;
    a1->f0x44_32 = 0;
    if (a1->f0xb98_32 == 0) {
        sub_1411a0420(a1);
        v1 = *(uint32_u *)a1->f0x8_64;
        a1->f0x0_32 = v1;
        a1->f0xa04_32 = v1;
        v2 = (struct s_1411ef680_0 *)a1->f0x88_64;
        a1->f0x28_32 = 1;
        sub_1411ef680(v2);
        a1->f0x88_64 = 0;
        sub_14119d9a0(a1);
        v3 = (struct s_1411f8b00_0 *)a1->f0xbc0_64;
        a1->f0xa00_32 = 0;
        a1->f0xb9c_32 = 0xffffffff;
        sub_1411f85e0(v3);
        v4 = a1->f0x500_64;
        a1->f0xbc0_64 = 0;
        a1->f0x50c_64 = 0xffffffffffffffff;
        sub_1411e7f20(v4);
        v5 = (struct s_1411e5a10_0 *)a1->f0x4d8_64;
        a1->f0x500_64 = 0;
        a1->f0x4f8_64 = 0;
        sub_1411e5a10(v5, 0);
        sub_1411e1720();
        v6 = (struct s_14119b6f0_32 *)a1->f0x9a0_64;
        v7 = a1->f0x8_64;
        a1->f0x1c98_64 = 0;
        a1->f0x1ca0_64 = 0;
        if (v7 == v6->f0x8_64) {
            v8 = VTCALL(v7, 3)(a1) /* likely */;
        } else {
            VTCALL(v7, 4)(a1) /* likely */;
            v9 = *(ptr_u *)(a1->f0x9a0_64 + 8);
            a1->f0x8_64 = (uint64_t)v9;
            v8 = ((fn_t)*(uint64_u *)(v9 + 16))(a1) /* likely */;
        }
        if ((uint32_t)v8 != 0) {
            sub_1411a7880((void *)a1 + 3144);
            return 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_lib.c", 593, "SSL_clear");
        sub_1411f1b40(20, 0xc0103, 0) /* likely */;
    }
    return 0;
}

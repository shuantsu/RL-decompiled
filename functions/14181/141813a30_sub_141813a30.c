/* sub_141813a30 @ 0x141813a30
 * 290 bytes, 8 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe2b8
 * calls:
 *   0x141813a5b (indirect)
 *   0x141813a6c (indirect)
 *   0x141813a79 (indirect)
 *   0x141813ac6 TlsGetValue (import)
 *   0x141813ad4 sub_14180d7e0
 *   0x141813ae1 sub_1417dbf90
 *   0x141813af7 sub_1417c06e0
 *   0x141813b04 sub_1418121f0
 *   0x141813b10 TlsGetValue (import)
 *   0x141813b1e sub_14180d7e0
 *   0x141813b2b sub_1417d9950
 *   0x141813b41 sub_1417c07d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_141813a30(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141813a30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141813a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[68];
    uint64_t f0x88_64; /* struct s_1418121f0_0 * */
    uint64_t f0x90_64; /* struct s_141813a30_32 * */
    uint8_t _pad_0x98[20];
    union { uint32_t f0xac_32; float f0xac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141813a30_0) == 176, "");

struct s_141813a30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141813a30_34 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[340];
    uint64_t f0x1d8_64; /* struct s_141813a30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141813a30_32) == 480, "");

struct s_141813a30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2196];
    uint32_t f0x894_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141813a30_33) == 2200, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_141813a30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141813a30_34) == 18, "");

struct s_1418121f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x141813a30 sub_141813a30 (290 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_141813a30(struct s_141813a30_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v3;
    struct s_141813a30_32 *v4;
    struct s_1417dbf90_0 *v5;
    struct s_1417d9950_0 *v6;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (void *)a1->f0x30_64;
    VCALL(v1, 13)(v1, a1->f0xac_f32 * a1->f0x38_f32, a3, a4, 0xfffffffffffffffe) /* likely */;
    v2 = (void *)a1->f0x30_64;
    VCALL(v2, 47)(v2, a1->f0x3c_32, a1->f0x40_32) /* likely */;
    v3 = (void *)a1->f0x30_64;
    VCALL(v3, 49)(v3) /* likely */;
    v4 = (struct s_141813a30_32 *)a1->f0x90_64;
    if ((*(uint32_u *)(v4->f0x1d8_64 + 2196) & 0x100) != 0) {
        return;
    }
    if (a1->f0x88_64 == 0) {
        return;
    }
    local_20 = 8;
    local_18 = (uint64_t)v4;
    local_10 = 0;
    v5 = (struct s_1417dbf90_0 *)TlsGetValue(v4->f0x80_32) /* likely */;
    if (v5 == NULL) {
        v5 = (struct s_1417dbf90_0 *)sub_14180d7e0(v4, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v5, 8);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v4->f0x0_64 + 16), 0);
    sub_1418121f0(a1->f0x88_64);
    v6 = (struct s_1417d9950_0 *)TlsGetValue(v4->f0x80_32) /* likely */;
    if (v6 == NULL) {
        v6 = (struct s_1417d9950_0 *)sub_14180d7e0(v4, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v6, 8);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v4->f0x0_64 + 16), 0);
    return;
}

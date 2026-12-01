/* sub_141441d00 @ 0x141441d00
 * 135 bytes, 7 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141487720
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141441d00(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141441d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4672];
    uint64_t f0x1240_64; /* struct s_141441d00_33 * */
    uint64_t f0x1248_64; /* struct s_141441d00_33 * */
    uint64_t f0x1250_64; /* struct s_141441d00_32 * */
    uint64_t f0x1258_64; /* struct s_141441d00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141441d00_0) == 4704, "");

struct s_141441d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141441d00_32 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141441d00_32) == 36, "");

struct s_141441d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141441d00_33 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141441d00_33) == 36, "");

// 0x141441d00 sub_141441d00 (135 bytes)
// likely: that there is no result (heuristic)
void sub_141441d00(struct s_141441d00_0 *a1)
{
    struct s_141441d00_33 *v1, *v2;
    struct s_141441d00_32 *v3, *v4;

    v1 = (struct s_141441d00_33 *)((uint64_t)a1 == 0xffffffffffffedc0 ? 0 : (uint64_t)a1 + 4664);
    v2 = (struct s_141441d00_33 *)a1->f0x1248_64;
    while (v2 != v1) {
        v2->f0x20_32 = v2->f0x20_32 & 0xfffffff9;
        v2 = (struct s_141441d00_33 *)v2->f0x10_64;
    }
    v3 = (uint64_t)a1 == 0xffffffffffffedb0 ? NULL : (void *)a1 + 4680;
    v4 = (struct s_141441d00_32 *)a1->f0x1258_64;
    while (v4 != v3) {
        v4->f0x20_32 = v4->f0x20_32 & 0xfffffff9;
        v4 = (struct s_141441d00_32 *)v4->f0x10_64;
    }
    a1->f0x1240_64 = (uint64_t)v1;
    a1->f0x1248_64 = (uint64_t)v1;
    a1->f0x1250_64 = (uint64_t)v3;
    a1->f0x1258_64 = (uint64_t)v3;
    sub_141487720((void *)a1 + 4248); return;
}

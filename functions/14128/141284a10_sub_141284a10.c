/* sub_141284a10 @ 0x141284a10
 * 196 bytes, 13 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141284a1b __chkstk
 *   0x141284a2d sub_1411f2410
 *   0x141284a57 sub_1411f0e60
 *   0x141284a7e sub_1411f0e60
 * structure: 7 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141284a10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141284a10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f2410_0 * */
    uint64_t f0x20_64; /* struct s_141284a10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141284a10_1) == 40, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_141284a10_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[20];
            uint64_t f0x28_64; /* struct s_141284a10_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64; /* struct s_141284a10_34 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141284a10_32) == 48, "");

struct s_141284a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141284a10_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_141284a10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141284a10_33) == 40, "");

struct s_141284a10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141284a10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141284a10_34) == 24, "");

// 0x141284a10 sub_141284a10 (196 bytes)
// likely: the result (heuristic)
int32_t sub_141284a10(void *a1, struct s_141284a10_1 *a2)
{
    uint32_t v1;
    struct s_141284a10_32 *v2;

    __chkstk();
    v1 = (uint32_t)sub_1411f2410(a2->f0x18_64);
    if (v1 == 21) {
        v2 = (struct s_141284a10_32 *)a2->f0x20_64;
    } else if (v1 == 22) {
        v2 = *(ptr_u *)(*(uint64_u *)(a2->f0x20_64 + 40) + 32);
    } else if (v1 == 23) {
        v2 = *(ptr_u *)(*(uint64_u *)(a2->f0x20_64 + 16) + 16);
        if (v2 != NULL) goto L_b12;
        v2 = (struct s_141284a10_32 *)sub_1411f0e60();
        *(ptr_u *)(*(uint64_u *)(a2->f0x20_64 + 16) + 16) = v2;
    } else {
        if (v1 != 24) {
            return 0;
        }
        v2 = *(ptr_u *)(*(uint64_u *)(a2->f0x20_64 + 40) + 16);
        if (v2 != NULL) goto L_b12;
        v2 = (struct s_141284a10_32 *)sub_1411f0e60();
        *(ptr_u *)(*(uint64_u *)(a2->f0x20_64 + 40) + 16) = v2;
    }
    if (v2 == NULL) {
        return 0;
    }
L_b12:
    v2->f0x10_32 = v2->f0x10_32 | 0x10;
    *(ptr_u *)a1 = (void *)v2 + 8;
    return 1;
}

/* sub_140d40b20 @ 0x140d40b20
 * 99 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d40b32 sub_14094d1d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140d40b20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d40b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint8_t f0x410_8;
    uint8_t _pad_0x411[15];
    uint64_t f0x420_64; /* struct s_140d40b20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d40b20_0) == 1064, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d40b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d40b20_32) == 1497, "");

struct s_140d40b20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140d40b20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d40b20_33) == 112, "");

struct s_140d40b20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d40b20_34) == 188, "");

// 0x140d40b20 sub_140d40b20 (99 bytes)
// likely: the result (heuristic)
int32_t sub_140d40b20(struct s_140d40b20_0 *a1)
{
    struct s_140d40b20_32 *v1;
    uint8_t v2;
    struct s_140d40b20_34 *v3;

    v1 = (struct s_140d40b20_32 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    if (v1 != NULL) {
        v2 = v1->f0x5d8_8;
        if (v2 == 0 || v2 == 3) {
            return 1;
        }
    }
    v3 = *(ptr_u *)(a1->f0x420_64 + 104);
    if (v3 == NULL || ((uint8_t)v3->f0xb8_32 & 6) != 4 || (a1->f0x410_8 & 0x20) == 0) {
        return 0;
    }
    return 1;
}

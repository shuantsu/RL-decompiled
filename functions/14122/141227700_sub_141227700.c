/* sub_141227700 @ 0x141227700
 * 255 bytes, 13 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141227710 __chkstk
 *   0x141227735 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x141227749 sub_1404e7ad0
 *   0x14122776b (indirect)
 *   0x141227783 (indirect)
 *   0x14122778d sub_141214250
 *   0x1412277a2 sub_141214b40
 *   0x1412277aa virtual int AK::WriteBytesCount::Count(void) const
 *   0x1412277b5 sub_141215150
 *   0x1412277c2 sub_141213f20
 *   0x1412277dd sub_141213f20
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141227700(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141227700_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141227700_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_141213f20_0 * */
    uint8_t _pad_0x30[56];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227700_0) == 112, "");

struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

struct s_141227700_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141227700_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227700_32) == 8, "");

struct s_140337720_0; /* likely: accessed elsewhere (types.h) */

struct s_141227700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227700_33) == 328, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x141227700 sub_141227700 (255 bytes)
// likely: the result (heuristic)
int32_t sub_141227700(struct s_141227700_0 *a1, struct s_141214250_0 *a2)
{
    struct s_141227700_32 *v1;
    struct s_140337720_0 *v2;
    uint64_t v3, v4;
    struct s_141213f20_0 *v5;

    __chkstk();
    v1 = (struct s_141227700_32 *)a1->f0x18_64;
    if (v1 == NULL || v1->f0x0_64 == 0) {
        return 0;
    }
    v2 = (struct s_140337720_0 *)AK__WriteBytesMem__Bytes(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1404e7ad0(v2) != 0) {
        return 0;
    }
    v3 = *(uint64_u *)(*(uint64_u *)a1->f0x18_64 + 320);
    if (v3 != 0) {
        if ((uint32_t)((fn_t)v3)() /* likely */ == 0) {
            return 0;
        }
    }
    v4 = *(uint64_u *)(a1->f0x0_64 + 48);
    if (v4 != 0) {
        if ((uint32_t)((fn_t)v4)(a1, a2) /* likely */ == 0) {
            return 0;
        }
    }
    v5 = (struct s_141213f20_0 *)sub_141214250(a2);
    if (v5 != NULL) {
        sub_141214b40(v5, 4);
        if (sub_141215150(v5, (uint32_t)(AK__WriteBytesCount__Count(v2) + 2)) != 0) {
            sub_141213f20(a1->f0x28_64);
            a1->f0x68_64 = a1->f0x68_64 + 1;
            a1->f0x28_64 = (uint64_t)v5;
            return 1;
        }
        sub_141213f20(v5);
    }
    return 0;
}

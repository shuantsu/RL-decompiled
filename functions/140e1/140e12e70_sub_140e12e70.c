/* sub_140e12e70 @ 0x140e12e70
 * 303 bytes, 14 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e12e85 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140e12e8e sub_1406e4490
 *   0x140e12eae sub_140d701d0
 *   0x140e12eba sub_140d73770
 *   0x140e12f28 sub_140d701d0
 *   0x140e12f34 sub_140d73770
 *   0x140e12f40 sub_1403ada40
 *   0x140e12f71 sub_1403b9410
 *   0x140e12f82 sub_140d72950
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e2a178 u"OnlineSubsystemEOS"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x14250f030 g_14250f030 read|write 8
 * interface:
 *   signature: i64@rax sub_140e12e70(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d72ca0_1; /* likely: accessed elsewhere (types.h) */

struct s_140d72ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e12e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e12e70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e12e70_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e12e70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e12e70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e12e70_33) == 136, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140d72950_0; /* likely: accessed elsewhere (types.h) */

// 0x140e12e70 sub_140e12e70 (303 bytes)
// likely: the result (heuristic)
uint64_t sub_140e12e70(uint64_t a1, struct s_140d72ca0_0 *a2, struct s_140d72ca0_1 *a3)
{
    struct s_140e12e70_32 *v1;
    void *v2;
    struct s_140e12e70_33 *v3;
    struct s_1403b9410_0 *v4;
    struct s_1403b9410_1 *v5;

    if ((uint32_t)AK__WriteBytesCount__Bytes() != 0) {
        v1 = (struct s_140e12e70_32 *)sub_1406e4490();
        if (v1 == NULL) {
            return 0;
        }
        v2 = *(ptr_u *)&g_14250f030;
        if (v2 == NULL) {
            *(uint64_u *)&g_14250f030 = sub_140d701d0(u"OnlineSubsystemEOS");
            sub_140d73770();
            v2 = *(ptr_u *)&g_14250f030;
            if (v2 == NULL) {
                return (uint64_t)v1;
            }
        }
        v3 = (struct s_140e12e70_33 *)v1->f0x50_64;
        while (v3 != NULL) {
            if (v3 == v2) {
                return (uint64_t)v1;
            }
            v3 = (struct s_140e12e70_33 *)v3->f0x80_64;
        }
        return 0;
    }
    v4 = *(ptr_u *)&g_14250f030;
    if (v4 == NULL) {
        *(uint64_u *)&g_14250f030 = sub_140d701d0(u"OnlineSubsystemEOS");
        sub_140d73770();
        v4 = *(ptr_u *)&g_14250f030;
    }
    v5 = (struct s_1403b9410_1 *)sub_1403ada40();
    v1 = (struct s_140e12e70_32 *)sub_1403b9410(v4, v5, 0, 0x4000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    sub_140d72950(v1, a2, a3);
    return (uint64_t)v1;
}

/* sub_14152daa0 @ 0x14152daa0
 * 186 bytes, 13 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152dacb sub_1413caf30
 *   0x14152daed sub_1413ca3e0
 *   0x14152daff (indirect)
 *   0x14152db2c sub_1413ca3e0
 *   0x14152db3e (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14152daa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152daa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14152daa0_33 * */
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* struct s_14152daa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152daa0_1) == 120, "");

struct class_14201d858; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

struct s_14152daa0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152daa0_32) == 4, "");

struct s_14152daa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152daa0_33) == 24, "");

// 0x14152daa0 sub_14152daa0 (186 bytes)
// likely: that there is no result (heuristic)
void sub_14152daa0(struct class_14201d858 *a1, struct s_14152daa0_1 *a2)
{
    struct s_14152daa0_32 *v1, *v3, *v4;
    void *v2, *v5;

    if (a2 == NULL) {
        a1->f0x68_64 = 0;
        v1 = (struct s_14152daa0_32 *)a1->f0x70_64;
        if (v1 != NULL) {
            v1->f0x0_32 = v1->f0x0_32 - 1;
            if ((int32_t)v1->f0x0_32 <= 0) {
                sub_1413ca3e0(v1);
                v2 = *(ptr_u *)&g_14251f348;
                VCALL(v2, 12)(v2, v1) /* likely */;
            }
        }
        a1->f0x70_64 = 0;
    } else {
        v3 = (struct s_14152daa0_32 *)a2->f0x70_64;
        if (v3 != NULL) {
            v3->f0x0_32 = v3->f0x0_32 + 1;
        } else {
            v3 = (struct s_14152daa0_32 *)sub_1413caf30(a2);
            if (v3 != NULL) {
                v3->f0x0_32 = v3->f0x0_32 + 1;
            }
        }
        v4 = (struct s_14152daa0_32 *)a1->f0x70_64;
        if (v4 != NULL) {
            v4->f0x0_32 = v4->f0x0_32 - 1;
            if ((int32_t)v4->f0x0_32 <= 0) {
                sub_1413ca3e0(v4);
                v5 = *(ptr_u *)&g_14251f348;
                VCALL(v5, 12)(v5, v4) /* likely */;
            }
        }
        a1->f0x70_64 = (uint64_t)v3;
        a1->f0x68_64 = *(uint64_u *)(a2->f0x20_64 + 16);
    }
    return;
}

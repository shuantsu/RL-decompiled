/* sub_140bad620 @ 0x140bad620
 * 165 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bad64e (indirect)
 *   0x140bad66c sub_14051a5f0
 *   0x140bad691 (indirect)
 *   0x140bad6a4 sub_14052ca10
 *   0x140bad6b9 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d64ee0 u"Connection encryption is not initialized"
 *   0x141d64f40 u"Decryption failed for existing connection"
 * interface:
 *   signature: void sub_140bad620(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bad620_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64; /* pointer */
    uint8_t _pad_0xc8[4080];
    uint64_t f0x10b8_64; /* struct s_14051a5f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad620_0) == 4288, "");

struct s_14051a5f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140bad620 sub_140bad620 (165 bytes)
// likely: that there is no result (heuristic)
void sub_140bad620(struct s_140bad620_0 *a1, void *a2)
{
    struct s_14051a5f0_0 *v1;
    void *v2, *v3;
    uint128_t local_38;
    uint8_t local_28[8];
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (struct s_14051a5f0_0 *)a1->f0x10b8_64;
    if (v1 != NULL) {
        local_38 = *(uint128_u *)a2;
        sub_14051a5f0(v1, local_28, &local_38);
        if (local_20 == 0) {
            sub_14052ca10(a1->f0x10b8_64);
            VCALL(a1, 98)(a1, local_18, local_10) /* likely */;
        } else {
            v2 = (void *)a1->f0xc0_64;
            if (v2 != NULL) {
                VCALL(v2, 86)(v2, a1, u"Decryption failed for existing connection") /* likely */;
                return;
            }
        }
    } else {
        v3 = (void *)a1->f0xc0_64;
        if (v3 != NULL) {
            VCALL(v3, 86)(v3, a1, u"Connection encryption is not initialized") /* likely */;
            return;
        }
    }
    return;
}

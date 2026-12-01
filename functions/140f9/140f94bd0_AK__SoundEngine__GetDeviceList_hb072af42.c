/* enum AKRESULT AK::SoundEngine::GetDeviceList(unsigned int, unsigned int, unsigned int&, struct AkDeviceDescription*) @ 0x140f94bd0
 * name: ?GetDeviceList@SoundEngine@AK@@YA?AW4AKRESULT@@IIAEAIPEAUAkDeviceDescription@@@Z (symbol); C name AK__SoundEngine__GetDeviceList_hb072af42
 * 180 bytes, 15 blocks, 57 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f94c0a sub_140fdabb0
 *   0x140f94c21 sub_140f95ae0
 *   0x140f94c2d sub_140fb8ea0
 *   0x140f94c51 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax AK__SoundEngine__GetDeviceList_hb072af42(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f94bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f94bd0_32) == 24, "");

// 0x140f94bd0 AK__SoundEngine__GetDeviceList_hb072af42 (180 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__GetDeviceList_hb072af42(uint32_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_140f94bd0_32 *v3;

    if (a1 == 0) {
        if ((uint32_t)(a2 - 174) <= 6) {
            v1 = sub_140fdabb0((uint32_t)a2, a3, a4);
            goto L_b11;
        }
        if ((uint32_t)a2 == 181) {
            v1 = 0;
            *(uint32_u *)a3 = 0;
            return v1;
        }
    }
    v2 = ((((uint32_t)a2 << 12) + a1) << 4) + 7;
    if ((uint8_t)sub_140f95ae0(v2) == 0) {
        v1 = 88;
        *(uint32_u *)a3 = 0;
        return v1;
    }
    v3 = (struct s_140f94bd0_32 *)sub_140fb8ea0(v2);
    if (v3 != NULL) {
        v4 = v3->f0x10_64;
        if (v4 != 0) {
            v1 = ((fn_t)v4)(a3, a4) /* likely */;
        } else {
            v1 = 0;
        }
    } else {
        v1 = 88;
    }
L_b11:
    if ((uint32_t)v1 != 1) {
        *(uint32_u *)a3 = 0;
        return v1;
    }
    return v1;
}

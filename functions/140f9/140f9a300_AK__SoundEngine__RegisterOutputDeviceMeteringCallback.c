/* enum AKRESULT AK::SoundEngine::RegisterOutputDeviceMeteringCallback(uint64_t, void (*)(struct AkOutputDeviceMeteringCallbackInfo*), enum AkMeteringFlags, void*) @ 0x140f9a300
 * name: ?RegisterOutputDeviceMeteringCallback@SoundEngine@AK@@YA?AW4AKRESULT@@_KP6AXPEAUAkOutputDeviceMeteringCallbackInfo@@@ZW4AkMeteringFlags@@PEAX@Z (symbol); C name AK__SoundEngine__RegisterOutputDeviceMeteringCallback
 * 179 bytes, 11 blocks, 48 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9a327 sub_140fa0100
 *   0x140f9a342 sub_140fa1b30
 *   0x140f9a34e sub_140fd01e0
 *   0x140f9a385 sub_140fe1010
 *   0x140f9a391 sub_140fa1ef0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c20 g_142517c20 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__RegisterOutputDeviceMeteringCallback(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9a300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[584];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a300_32) == 632, "");

struct s_140fe1010_0; /* likely: accessed elsewhere (types.h) */

// 0x140f9a300 AK__SoundEngine__RegisterOutputDeviceMeteringCallback (179 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__RegisterOutputDeviceMeteringCallback(uint64_t a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    struct s_140f9a300_32 *v1;
    struct s_140fe1010_0 *v2;
    uint32_t v3, v4;
    uint8_t local_18[16];

    if ((uint32_t)sub_140fa0100() == 1) {
        sub_140fa1b30(local_18);
        if (a1 == 0) {
            v1 = (struct s_140f9a300_32 *)sub_140fd01e0(0);
            if (v1 != NULL && v1->f0x270_64 != a1) {
                a1 = v1->f0x20_64;
            }
        }
        v2 = *(ptr_u *)&g_142517c20;
        if (v2 == NULL || a1 == 0) {
            v3 = 102;
        } else {
            v3 = (uint32_t)sub_140fe1010(v2, a1, a2, a3, a4);
        }
        sub_140fa1ef0(local_18) /* likely */;
        v4 = v3;
    } else {
        v4 = 102;
    }
    return v4;
}

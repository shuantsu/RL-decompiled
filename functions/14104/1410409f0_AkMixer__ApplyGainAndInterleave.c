/* void AkMixer::ApplyGainAndInterleave(class AkAudioBuffer*, class AkAudioBuffer*, struct AkRamp, bool) @ 0x1410409f0
 * name: ?ApplyGainAndInterleave@AkMixer@@YAXPEAVAkAudioBuffer@@0UAkRamp@@_N@Z (symbol); C name AkMixer__ApplyGainAndInterleave
 * 160 bytes, 18 blocks, 47 instructions; found by Export (High confidence); state ok
 * flags: unresolved-jump
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unresolved-indirect-jump] at 0x141040a8d
 * globals:
 *   0x142518ac0 g_142518ac0 read|addr|indexed 8
 * interface:
 *   signature: ? AkMixer__ApplyGainAndInterleave(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410409f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410409f0_0) == 12, "");

struct s_1410409f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410409f0_1) == 12, "");

// 0x1410409f0 AkMixer__ApplyGainAndInterleave (160 bytes)
void AkMixer__ApplyGainAndInterleave(struct s_1410409f0_0 *a1, struct s_1410409f0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t r11; // = r11 at entry
    uint32_t v1, v3;
    uint64_t v2, v4, v5;

    v1 = a1->f0x8_32 >> 12;
    if (v1 == 3) {
        v2 = 10;
    } else if (v1 == 4) {
        v2 = 0;
    } else if (v1 == 1551) {
        v2 = 20;
    } else if (v1 == 1599) {
        v2 = 30;
    } else {
        v2 = 40;
    }
    v3 = a2->f0x8_32 >> 12;
    if (v3 == 3) {
        v4 = 2;
    } else {
        if (v3 == 4) {
            v4 = 0;
            v5 = *(uint64_u *)(g_142518ac0 + (((uint8_t)a4 + v4 + v2) << 3));
            __indirect_jump(v5, /*rax*/ v5, /*rcx*/ a1, /*rdx*/ a2, /*r8*/ a3, /*r9*/ a4, /*r10*/ a1, /*r11*/ r11);
        }
        if (v3 == 1551) {
            v4 = 4;
        } else if (v3 == 1599) {
            v4 = 6;
        } else {
            v4 = 8;
        }
    }
    v5 = *(uint64_u *)(g_142518ac0 + (((uint8_t)a4 + v4 + v2) << 3));
    __indirect_jump(v5, /*rax*/ v5, /*rcx*/ a1, /*rdx*/ a2, /*r8*/ a3, /*r9*/ a4, /*r10*/ a1, /*r11*/ r11);
}

/* class_141e157b8::vf78 @ 0x140d21440
 * name: class_141e157b8::vf78 (vtable); C name class_141e157b8__vf78
 * 250 bytes, 13 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2146a sub_1403f5890
 *   0x140d214b3 sub_140396550
 *   0x140d214f2 sub_140396550
 *   0x140d214ff sub_140d137d0
 *   0x140d21513 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e092a0 u"CreateLobby: Bad Type parameter '%i', defaulting to LV_Publi..."
 *   0x141e09320 u"Creating lobby of type %i with a maximum of %i members"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd70 g_14250dd70 read 8
 * class: class_141e157b8 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141e157b8 vtable_141e157b8 [code]
 * interface:
 *   signature: i32@rax class_141e157b8__vf78(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e157b8; /* likely: a class, its layout is in types.h */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d137d0_1; /* likely: accessed elsewhere (types.h) */

// 0x140d21440 class_141e157b8__vf78 (250 bytes)
// likely: the result (heuristic)
int32_t class_141e157b8__vf78(struct class_141e157b8 *this, uint64_t a2, int32_t a3, uint8_t a4, uint64_t a5)
{
    struct s_140d137d0_1 *v1;
    void *v2, *v6;
    uint32_t v3, v4;
    int32_t v5;

    v1 = (struct s_140d137d0_1 *)a5;
    v2 = (void *)this + 816;
    sub_1403f5890(v2, 0);
    if (*(uint64_u *)&g_14250dd70 == 0) {
        v3 = 0;
    } else {
        if (a4 == 0) {
            v4 = 2;
        } else if (a4 == 1) {
            v4 = 1;
        } else if (a4 == 2) {
            v4 = 0;
        } else if (a4 == 3) {
            v4 = 3;
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"CreateLobby: Bad Type parameter '%i', defaulting to LV_Public", a4) /* likely */;
            v4 = 2;
        }
        v5 = a3 > -1 ? a3 : 0;
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Creating lobby of type %i with a maximum of %i members", a4, v5) /* likely */;
        sub_140d137d0(v2, v1);
        v6 = *(ptr_u *)&g_14250dd70;
        VCALL(v6, 13)(v6, v4, (uint32_t)v5) /* likely */;
        v3 = 1;
    }
    return v3;
}

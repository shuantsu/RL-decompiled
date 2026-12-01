/* sub_140c2a4a0 @ 0x140c2a4a0
 * 335 bytes, 12 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2a4e7 sub_140396550
 *   0x140c2a4ec sub_1411e89a0
 *   0x140c2a507 sub_1411e8960
 *   0x140c2a517 lstrlenA (import)
 *   0x140c2a543 sub_14038f5c0
 *   0x140c2a55e MultiByteToWideChar (import)
 *   0x140c2a594 sub_140396550
 *   0x140c2a5bd sub_14038f780
 *   0x140c2a5c2 sub_1411e89a0
 *   0x140c2a5da __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7a030 u"%s() this=%p SSL_Error Code=%d FileDescriptor=%d"
 *   0x141d7a098 u"  ErrString=%s"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140c2a4a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c7c8; /* likely: a class, its layout is in types.h */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c2a4a0 sub_140c2a4a0 (335 bytes)
// likely: that there is no result (heuristic)
void sub_140c2a4a0(struct class_141d8c7c8 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3;
    void *v2, *v6;
    uint32_t v4, v5;
    uint8_t local_158[256];
    uint64_t local_58;

    sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s() this=%p SSL_Error Code=%d FileDescriptor=%d", a2, a1, a3, a4) /* likely */;
    v1 = sub_1411e89a0();
    if ((uint32_t)v1 == 0) {
        return;
    }
    do {
        v2 = (void *)sub_1411e8960((uint32_t)v1, 0);
        if (v2 == NULL) {
            local_58 = 0;
            v3 = 0;
        } else {
            v4 = (uint32_t)lstrlenA(v2) /* likely */;
            v5 = v4 + 1;
            if (v5 < 129) {
                v3 = (uint64_t)local_158;
            } else {
                v3 = sub_14038f5c0(mulhi_u64((uint64_t)v5 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v5 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, v2, v4, v3, v5) /* likely */;
            *(uint16_u *)(v3 + ((uint64_t)v4 << 1)) = 0;
            local_58 = v3;
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"  ErrString=%s", v3) /* likely */;
        v6 = (void *)local_58;
        if (v6 == NULL) goto continue_b10;
        *(uint16_u *)v6 = 0;
        if (local_58 != (uint64_t)local_158) {
            sub_14038f780();
        }
    continue_b10:
        v1 = sub_1411e89a0();
    } while ((uint32_t)v1 != 0);
    return;
}

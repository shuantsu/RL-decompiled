/* sub_140fec240 @ 0x140fec240
 * 376 bytes, 21 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fec263 sub_140fe46f0
 *   0x140fec331 strlen (import)
 *   0x140fec351 __chkstk
 *   0x140fec361 strlen (import)
 *   0x140fec381 MultiByteToWideChar (import)
 *   0x140fec38c enum AKRESULT AK::SoundEngine::RegisterPluginDLL(wchar_t const*, wchar_t const*)
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425183a8 g_1425183a8 read 8
 *   0x1425183b0 g_1425183b0 read 4
 *   0x1425183b8 g_1425183b8 read 8
 *   0x1425183c0 g_1425183c0 read 4
 * interface:
 *   signature: i32@rax sub_140fec240(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r9, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fec240_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fec240_32) == 5, "");

// 0x140fec240 sub_140fec240 (376 bytes)
// likely: the result (heuristic)
int32_t sub_140fec240(void *a1, uint32_t a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t v1, v4, v9, v13, v14, v15;
    uint32_t v2, v5, v6, v16, v17;
    struct s_140fec240_32 *v3;
    void *v7, *v8, *v10, *v11, *v12;
    uint8_t local_48[48];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = r14;
    local_18 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    shadow_3 = r12;
    v1 = sub_140fe46f0(a1 + 8, a2);
    if (v1 != 0) {
        v2 = *(uint32_u *)v1;
        if (v2 == 0) {
            return 1;
        }
        v3 = (struct s_140fec240_32 *)(v1 + 4);
        v4 = (uint64_t)local_48;
        v5 = v2;
        do {
            v6 = v3->f0x0_32;
            v7 = (void *)v3 + 4;
            while (*(uint8_t *)v7 != 0) {
                v7 = v7 + 1;
            }
            v8 = *(ptr_u *)&g_1425183a8;
            v9 = ((uint64_t)*(uint32_u *)&g_1425183b0 << 5) + (uint64_t)v8;
            for (; (uint64_t)v8 != v9; v8 = (uint64_t)v8 + 32) {
                if (*(uint32_u *)v8 == v6) break;
            }
            if (((uint64_t)v8 == v9 ? 0 : (uint64_t)v8 + 8) != 0) goto continue_b18;
            v10 = *(ptr_u *)&g_1425183b8;
            v11 = v10 + (uint64_t)*(uint32_u *)&g_1425183c0 * 40;
            for (; v10 != v11; v10 = (uint64_t)v10 + 40) {
                if (*(uint32_u *)v10 == v6) break;
            }
            v12 = (void *)(v10 == v11 ? 0 : (uint64_t)v10 + 8);
            if (v12 != NULL) goto continue_b18;
            v13 = strlen((void *)v3 + 4, v12, v6) /* likely */ << 1;
            v14 = v13 + 17;
            if (v14 <= v13 + 2) {
                v14 = 0xffffffffffffff0;
            }
            __chkstk();
            v4 = v4 - (v14 & 0xfffffffffffffff0);
            v15 = v4 + 48;
            v16 = (uint32_t)strlen((void *)v3 + 4) /* likely */ + 1;
            *(uint32_u *)(v4 + 40) = v16;
            *(uint64_u *)(v4 + 32) = v15;
            MultiByteToWideChar(0xfde9, 0, (void *)v3 + 4, 0xffffffff, v15, v16) /* likely */;
            AK__SoundEngine__RegisterPluginDLL(v15, 0);
        continue_b18:
            v3 = v7 + 1;
            v5 = v5 - 1;
        } while (v5 != 0);
        v17 = 1;
    } else {
        v17 = 56;
    }
    return v17;
}

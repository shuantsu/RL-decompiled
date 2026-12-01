/* sub_140c458c0 @ 0x140c458c0
 * source (likely, from 3 reporter calls): D:\build\++Prime+Update60+1+Inc\Sync\Development\Src\IpDrv\Src\UnSecureSocket.cpp:565-608
 * 755 bytes, 36 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c458ea sub_14119b6a0
 *   0x140c458f5 sub_14119c700
 *   0x140c45915 sub_140396550
 *   0x140c45928 sub_14119c540
 *   0x140c4593f sub_14119c700
 *   0x140c45954 sub_140c2a4a0
 *   0x140c4595e _errno (import)
 *   0x140c4596e sub_14119c700
 *   0x140c4599a sub_140396550
 *   0x140c459dc sub_14119b920
 *   0x140c459ef sub_14119c540
 *   0x140c45a07 _errno (import)
 *   0x140c45a17 sub_14119c700
 *   0x140c45a3f sub_140396550
 *   0x140c45a48 sub_14119c700
 *   0x140c45a5d sub_140c2a4a0
 *   0x140c45a68 (indirect)
 *   0x140c45a8c sub_14119c3b0
 *   0x140c45aa5 sub_1411e81d0
 *   0x140c45aaf sub_1411e6f50
 *   0x140c45ac7 sub_1411e16d0
 *   0x140c45ad7 sub_1411e81d0
 *   0x140c45ae4 sub_1411e6f50
 *   0x140c45afd memcmp (import)
 *   0x140c45b1a sub_1411e1720
 *   0x140c45b46 sub_1411ea680
 *   0x140c45b67 sub_1411e1720
 *   0x140c45b6f sub_1411e7f20
 *   0x140c45b7d sub_14119c770
 *   0x140c45b8c (indirect)
 *   0x140c45bac sub_1411e7f20
 * tail calls:
 *   (through a pointer)
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7a640 u"FSecureSocket::TickHandshake fd = %d this=%p SSL_accept"
 *   0x141d7a6b0 u"SSL_accept"
 *   0x141d7a6d0 u"AcceptHandshake SSL_accept() fd = %d this=%p SSL_Error Code=..."
 *   0x141d7a770 u"ConnectHandshake - SSL_connect() fd = %d this=%p SSL_Error C..."
 *   0x141d7a810 u"SSL_connect"
 *   0x141d7a830 "D:\\build\\++Prime+Update60+1+Inc\\Sync\\Development\\Src\\IpDrv\\S..."
 *   0x141d7a890 "D:\\build\\++Prime+Update60+1+Inc\\Sync\\Development\\Src\\IpDrv\\S..."
 *   0x141d7a8e8 ".datahound.com"
 *   0x141d7a900 "D:\\build\\++Prime+Update60+1+Inc\\Sync\\Development\\Src\\IpDrv\\S..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141d8c7c8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140c458c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c7c8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_32, f0x34_32, f0x58_32, f0x5c_32, f0x60_32, f0x68_64, f0x70_32 */

struct s_14119b6a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_14200cf98; /* likely: a class, its layout is in types.h */

// 0x140c458c0 sub_140c458c0 (755 bytes)
// likely: that there is no result (heuristic)
void sub_140c458c0(struct class_141d8c7c8 *this)
{
    struct s_14119b6a0_0 *v1;
    int32_t v2, v4;
    struct class_14200cf98 *v3;
    uint64_t v5, v6, v9, v11, v12, v13, v14, v15, v16, v18, v20;
    uint32_t v7, v10, v19;
    void *v8, *v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14119b6a0_0 *)this->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if (this->f0x30_32 == 0) {
        if (this->f0x34_32 == 0) {
            return;
        }
        v2 = (uint32_t)sub_14119b920(v1);
        if (v2 > 0) {
            this->f0x34_32 = 0;
            if (this->f0x5c_32 != 0 || this->f0x58_32 != 0) {
                v3 = (struct class_14200cf98 *)sub_14119c3b0(this->f0x28_64);
                if (v3 == NULL) {
                    this->vt->vf2__purecall(this) /* likely */;
                    return;
                }
                if (this->f0x5c_32 != 0) {
                    v4 = (uint32_t)sub_1411e6f50(sub_1411e81d0(v3), 0);
                    v5 = sub_1411e16d0((uint32_t)v4);
                    shadow_0 = v5;
                    sub_1411e6f50(sub_1411e81d0(v3), &shadow_0);
                    if (this->f0x70_32 != (uint32_t)v4) {
                        sub_1411e7f20(v3);
                        this->vt->vf2__purecall(this) /* likely */;
                        return;
                    }
                    if ((uint32_t)memcmp(v5, this->f0x68_64, (int64_t)v4) /* likely */ != 0) {
                        sub_1411e7f20(v3);
                        this->vt->vf2__purecall(this) /* likely */;
                        return;
                    }
                    sub_1411e1720();
                }
                if (this->f0x58_32 != 0) {
                    shadow_0 = 0;
                    if ((uint32_t)sub_1411ea680(v3, ".datahound.com", 14, 0, &shadow_0) != 1) {
                        sub_1411e7f20(v3);
                        this->vt->vf2__purecall(this) /* likely */;
                        return;
                    }
                    if (shadow_0 != 0) {
                        sub_1411e1720();
                    }
                }
                sub_1411e7f20(v3);
            }
            if (this->f0x60_32 == 0) {
                return;
            }
            if ((uint32_t)sub_14119c770(this->f0x28_64) == 0) {
                return;
            }
            this->vt->vf2__purecall(this) /* likely */;
            return;
        }
        v6 = sub_14119c540(this->f0x28_64, (uint32_t)v2);
        v7 = v6 - 2;
        if (v7 >= 2) {
            if ((uint32_t)v6 == 5) {
                v8 = (void *)_errno(v7) /* likely */;
                v9 = this->f0x20_64;
                v10 = *(uint32_u *)v8;
                v11 = sub_14119c700(this->f0x28_64);
                sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"ConnectHandshake - SSL_connect() fd = %d this=%p SSL_Error Code=%d errno = %d ", (uint32_t)v11, v9, (uint32_t)v6, v10) /* likely */;
            }
            v12 = sub_14119c700(this->f0x28_64);
            sub_140c2a4a0(this, u"SSL_connect", (uint32_t)v6, (uint32_t)v12);
            this->vt->vf2__purecall(this) /* likely */;
        }
    } else {
        v13 = sub_14119b6a0(v1);
        v14 = sub_14119c700(this->f0x28_64);
        sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FSecureSocket::TickHandshake fd = %d this=%p SSL_accept", (uint32_t)v14, this) /* likely */;
        if ((int32_t)v13 > 0) {
            this->f0x30_32 = 0;
            return;
        }
        v15 = sub_14119c540(this->f0x28_64, (uint32_t)v13);
        if ((uint32_t)(v15 - 2) >= 2) {
            v16 = sub_14119c700(this->f0x28_64);
            sub_140c2a4a0(this, u"SSL_accept", (uint32_t)v15, (uint32_t)v16);
            if ((uint32_t)v15 == 5) {
                v17 = (void *)_errno() /* likely */;
                v18 = this->f0x20_64;
                v19 = *(uint32_u *)v17;
                v20 = sub_14119c700(this->f0x28_64);
                sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"AcceptHandshake SSL_accept() fd = %d this=%p SSL_Error Code=%d errno = %d ", (uint32_t)v20, v18, 5, v19) /* likely */;
            }
            this->vt->vf2__purecall(this) /* likely */; return;
        }
    }
    return;
}
